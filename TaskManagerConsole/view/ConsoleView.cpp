#include <iostream>
#include "ConsoleView.h"

void ConsoleView::showMenu()
{
	std::cout << "\n===== TASK MANAGER =====\n";
	std::cout << "1 - Adicionar tarefa\n";
	std::cout << "2 - Listar tarefas\n";
	std::cout << "3 - Concluir tarefa\n";
	std::cout << "0 - Sair\n";
}

void ConsoleView::showTasks(const std::vector<Task>& tasks)
{
	std::cout << "\n===== LISTA DE TAREFAS =====\n";

	for (size_t i = 0; i < tasks.size(); ++i)
	{
		std::cout << i << " _ "
			<< (tasks[i].isCompleted() ? "[X] " : "[] ")
			<< tasks[i].getTitle()
			<< std::endl;
	}
}

int ConsoleView::getUserOption()
{
	int option;
	std::cout << "Escolha: ";
	std::cin >> option;
	return option;
}

std::string ConsoleView::getTaskTitle()
{
	std::string title;
	std::cout << "Titulo da tarefa: ";
	std::cin.ignore();
	std::getline(std::cin, title);
	return title;
}

int ConsoleView::getTaskIndex()
{
	int index;
	std::cout << "Indice da tarefa: ";
	std::cin >> index;
	return index;
}