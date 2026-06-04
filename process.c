#include <windows.h>
#include <tlhelp32.h>
#include <psapi.h>
#include <stdio.h>
#include <string.h>
#include "process.h"

int getProcesses(struct Process processes[]) {
    HANDLE hProcessSnap;
    PROCESSENTRY32 pe32;
    int count = 0;

    hProcessSnap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);

    if (hProcessSnap == INVALID_HANDLE_VALUE) {
        printf("Error taking snapshot\n");
        return 0;
    }

    pe32.dwSize = sizeof(PROCESSENTRY32);

    if (!Process32First(hProcessSnap, &pe32)) {
        printf("Error getting first process\n");
        CloseHandle(hProcessSnap);
        return 0;
    }

    do {
        processes[count].pid = pe32.th32ProcessID;
        strcpy(processes[count].name, pe32.szExeFile);

        HANDLE hProcess = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, FALSE, pe32.th32ProcessID);

        if (hProcess != NULL) {
            PROCESS_MEMORY_COUNTERS pmc;

            if (GetProcessMemoryInfo(hProcess, &pmc, sizeof(pmc))) {
                processes[count].memory = pmc.WorkingSetSize;
            } else {
                processes[count].memory = 0;
            }

            // CPU calculation (approx)
            FILETIME creationTime, exitTime, kernelTime, userTime;

            if (GetProcessTimes(hProcess, &creationTime, &exitTime, &kernelTime, &userTime)) {
                ULARGE_INTEGER k, u;
                k.LowPart = kernelTime.dwLowDateTime;
                k.HighPart = kernelTime.dwHighDateTime;
                u.LowPart = userTime.dwLowDateTime;
                u.HighPart = userTime.dwHighDateTime;

                processes[count].cpu = (double)(k.QuadPart + u.QuadPart) / 10000000.0;
            } else {
                processes[count].cpu = 0;
            }

            CloseHandle(hProcess);
        } else {
            processes[count].memory = 0;
            processes[count].cpu = 0;
        }

        count++;
    } while (Process32Next(hProcessSnap, &pe32));

    CloseHandle(hProcessSnap);
    return count;
}