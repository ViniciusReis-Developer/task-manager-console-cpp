#include "TaskRepository.h"
#include <fstream>
#include <sstream>

TaskRepository::TaskRepository()
{
	loadFromFile();
}

void TaskRepository::addTask(const std::string& title)
{
	tasks.emplace_back(title);
	saveToFile();
}

std::vector<Task>& TaskRepository::getAll()
{
	return tasks;
}

void TaskRepository::toggleTask(int index)
{
	if (index >= 0 && index < tasks.size())
	{
		tasks[index].toggle();
		saveToFile();
	}
}

void TaskRepository::saveToFile()
{
	std::ofstream file(filename);

	file << "[\n";

	for (size_t i = 0; i < tasks.size(); ++i)
	{
		file << "  {\n";
		file << "	 \"title\": \"" << tasks[i].getTitle() << "\",\n";
		file << "\"completed\": "
			<< (tasks[i].isCompleted() ? "true" : "false") << "\n";
		file << " }";

		if (i < tasks.size() - 1)
			file << ",";

		file << "\n";
	}

	file << "]";
}

void TaskRepository::loadFromFile()
{
	std::ifstream file(filename);

	if (!file)
		return;

	std::string line;
	std::string title;
	bool completed = false;

	while (std::getline(file, line))
	{
		if (line.find("\"title\"") != std::string::npos)
		{
			size_t start = line.find(": \"") + 3;
			size_t end = line.find_last_of("\"");
			title = line.substr(start, end - start);
		}

		if (line.find("\"completed\"") != std::string::npos)
		{
			completed = (line.find("true") != std::string::npos);

			Task task(title);
				if (completed)
					task.toggle();

			tasks.push_back(task);
		}
	}
}