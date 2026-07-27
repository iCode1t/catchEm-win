#include <windows.h>
#include <tlhelp32.h>
#include <vector>
#include "process_finder.h"

using std::vector;


    vector<ProcessData> get_processes() {
        vector<ProcessData> processes;

        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
        if (snapshot == INVALID_HANDLE_VALUE) {
            return processes;
        }

        PROCESSENTRY32 entry;
        entry.dwSize = sizeof(PROCESSENTRY32);

        if (Process32First(snapshot, &entry)) {
            do {
                ProcessData proc;
                proc.pid = entry.th32ProcessID;

                proc.name = entry.szExeFile;


                processes.push_back(proc);

            } while (Process32Next(snapshot, &entry));
        }

        CloseHandle(snapshot);
        return processes;
    }
