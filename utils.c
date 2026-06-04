#include "process.h"

// Sort by CPU (descending)
void sortProcesses(struct Process processes[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (processes[i].cpu < processes[j].cpu) {
                struct Process temp = processes[i];
                processes[i] = processes[j];
                processes[j] = temp;
            }
        }
    }
}