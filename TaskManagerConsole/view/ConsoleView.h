#pragma once
#include <vector>
#include "../model/Task.h"

class ConsoleView
{
public:
	void showMenu();
	void showTasks(const std::vector<Task>& tasks);
	int getUserOption();
		std::string getTaskTitle();
		int getTaskIndex();
};
