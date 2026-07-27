#pragma once
#include <string>
#include <vector>


	struct ProcessData {
		unsigned int pid;
		std::string name;
		std::string statusOfProc;
	};
	std::vector<ProcessData> get_processes();
