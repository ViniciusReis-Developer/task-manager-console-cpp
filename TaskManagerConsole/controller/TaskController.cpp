#include "TaskController.h"
#include <iostream>

void TaskController::run()
{
	while (running)
	{
		view.showMenu();
		int option = view.getUserOption();

		switch (option)
		{
		case 1:
		{
			std::string title = view.getTaskTitle();
			repository.addTask(title);
			break;
		}
		case 2:
		{
			view.showTasks(repository.getAll());
			break;
		}
		case 3:
		{
			auto& tasks = repository.getAll();

			if (tasks.empty())
			{
				std::cout << "Nenhuma tarefa cadastrada.\n";
				break;
			}

			view.showTasks(tasks);
			int index = view.getTaskIndex();

			if (index < 0 || index >= tasks.size())
			{
				std::cout << "Indice invalido.\n";
				break;
			}

			repository.toggleTask(index);
			std::cout << "Tarefa atualizada com sucesso.\n";
			break;
		}
		case 0:
		{
			running = false;
			break;
		}
		default:
			break;
		}
	}
}