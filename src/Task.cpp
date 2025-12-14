#include "Task.h"
#include <sstream>

Task::Task(const std::string& desc)
    : description(desc), completed(false) {}

std::string Task::getDescription() const {
    return description;
}

bool Task::isCompleted() const {
    return completed;
}

void Task::setCompleted(bool status) {
    completed = status;
}

std::string Task::toString() const {
    // Formato: completed|description
    return (completed ? "1" : "0") + std::string("|") + description;
}

Task Task::fromString(const std::string& str) {
    size_t pos = str.find('|');
    bool isCompleted = (str[0] == '1');
    std::string desc = str.substr(pos + 1);

    Task task(desc);
    task.setCompleted(isCompleted);
    return task;
}