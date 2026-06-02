#ifndef PROCESS_H
#define PROCESS_H

#include <windows.h>

struct Process {
    int pid;
    char name[260];
    SIZE_T memory;
    double cpu;
};

int getProcesses(struct Process processes[]);
void sortProcesses(struct Process processes[], int count);
void display(struct Process processes[], int count, int topN, char *filter);

#endif