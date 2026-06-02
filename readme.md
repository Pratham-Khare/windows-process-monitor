# Windows Process Monitor

A lightweight Windows system monitoring tool developed in C using the Windows API (WinAPI). The application monitors active processes, tracks CPU and memory usage, and displays process statistics through a console-based interface.

## Features

- Enumerates running Windows processes
- Displays Process ID (PID) and process name
- Monitors CPU utilization
- Tracks memory consumption
- Sorts processes based on CPU usage
- Structured console-based output
- Modular code architecture

## Tech Stack

- C
- Windows API (WinAPI)
- PSAPI
- GCC / MinGW
- Git & GitHub

## Skills Demonstrated

- System Programming
- Operating System Concepts
- Process Management
- CPU & Memory Monitoring
- Windows API Development
- Modular Software Design
- Data Structures & Sorting
- Version Control

## Project Structure

```text
windows-process-monitor/
│
├── main.c
├── process.c
├── process.h
├── display.c
├── utils.c
├── README.md
└── .gitignore
```

| File | Description |
|--------|------------|
| main.c | Program entry point and monitoring workflow |
| process.c | Process enumeration and resource collection |
| process.h | Data structures and function declarations |
| display.c | Output formatting and display functions |
| utils.c | Utility and sorting functions |

## How It Works

1. Retrieves active Windows processes using WinAPI.
2. Collects CPU and memory usage information.
3. Sorts processes based on CPU utilization.
4. Displays the results in a formatted console table.

## APIs Used

### Tool Help API
- CreateToolhelp32Snapshot()
- Process32First()
- Process32Next()

### Process Management
- OpenProcess()
- CloseHandle()

### PSAPI
- GetProcessMemoryInfo()

### System Timing
- GetSystemTimes()
- GetProcessTimes()

## Build

Using GCC (MinGW):

```bash
gcc main.c process.c display.c utils.c -o monitor.exe -lpsapi
```

## Run

```bash
monitor.exe
```

or

```bash
.\monitor.exe
```

## Sample Output

```text
--------------------------------------------------------------
PID       Process Name                 CPU %      Memory (MB)
--------------------------------------------------------------
1234      chrome.exe                   14.2       620
4321      code.exe                     10.8       450
5678      explorer.exe                 3.5        180
--------------------------------------------------------------
```

## What I Learned

- Windows System Programming
- Process Enumeration
- Resource Monitoring
- WinAPI Integration
- Modular Development in C
- Operating System Concepts

## Future Enhancements

- Process search and filtering
- Process termination support
- Auto-refresh monitoring
- CSV export functionality
- Enhanced console UI

## Author

**Pratham**  
MCA Student

---
This project was developed to gain practical experience with Windows system programming and operating system concepts using C and WinAPI.