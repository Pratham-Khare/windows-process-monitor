#include <stdio.h>
#include <string.h>
#include "process.h"

void display(struct Process processes[], int count, int topN, char *filter) {
    printf("PID\tName\t\t\tMemory(KB)\tCPU\n");
    printf("---------------------------------------------------------------\n");

    int shown = 0;

    for (int i = 0; i < count && shown < topN; i++) {
        if (filter[0] != '\0' && strstr(processes[i].name, filter) == NULL) {
            continue;
        }

        printf("%-6d\t%-25s\t%10zu\t%.2f\n",
               processes[i].pid,
               processes[i].name,
               processes[i].memory / 1024,
               processes[i].cpu);

        shown++;
    }
}