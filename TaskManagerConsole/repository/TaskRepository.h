#pragma once
#include <vector>
#include <string>
#include "../model/task.h"

class TaskRepository
{
private:
	std::vector<Task> tasks;
	std::string filename = "tasks.json";

	void saveToFile();
	void loadFromFile();

public:
	TaskRepository();

	void addTask(const std::string& title);
	std::vector<Task>& getAll();
	void toggleTask(int index);
};
