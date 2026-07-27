#include <iostream>
#include "process_finder.h"
// process_finder.h declares get_processes()

using std::cout;
using std::cin;

int main() {
    auto procs = get_processes();

    cout << "PID\tNAME\n";
    cout << "------------------------\n";

    for (const auto& p : procs) {
        std::cout << p.pid << "\t" << p.name << "\n";
    }
    cin.get();
    return 0;
}
