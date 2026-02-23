#include "Task.h"

Task::Task(std::string title) {
	this->title = title;
	this->completed = false;
}

void Task::toggle() {
	completed = !completed;
}

std::string Task::getTitle() const {
	return title;
}

bool Task::isCompleted() const {
	return completed;
}