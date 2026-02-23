#pragma once
#include "../repository/TaskRepository.h"
#include "../view/ConsoleView.h"

class TaskController
{
private:
	TaskRepository repository;
	ConsoleView view;
	bool running = true;

public:
	void run();
};
