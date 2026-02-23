#pragma once
#include <string>

class Task {
private:
	std::string title;
	bool completed;

public:
	Task(std::string title);

	void toggle();
	std::string getTitle() const;
	bool isCompleted() const;
};
