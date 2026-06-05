#include <stdio.h>
#include <windows.h>
#include <string.h>
#include "process.h"

#define MAX_PROCESSES 1024

int main() {
    struct Process processes[MAX_PROCESSES];

    int topN;
    char filter[100];

    printf("Enter number of processes to show: ");
    scanf("%d", &topN);

    printf("Enter process name filter (or press enter for all): ");
    getchar(); // clear buffer
    fgets(filter, sizeof(filter), stdin);

    // remove newline
    filter[strcspn(filter, "\n")] = 0;

    while (1) {
        int count = getProcesses(processes);

        sortProcesses(processes, count);

        system("cls");

        display(processes, count, topN, filter);

        Sleep(2000);
    }

    return 0;
}