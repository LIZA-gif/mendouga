#include "TodoList.h"
#include <fstream>

void TodoList::addTask(const Task& task) {
    tasks.push_back(task);
}

std::vector<Task> TodoList::getTasks() const {
    return tasks;
}

void TodoList::completeTask(int index) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index].setCompleted(true);
    }
}

void TodoList::removeTask(int index) {
    if (index >= 0 && index < tasks.size()) {
        tasks.erase(tasks.begin() + index);
    }
}

bool TodoList::saveToFile(const std::string& filename) const {
    std::ofstream file(filename);
    if (!file.is_open()) {
        return false;
    }

    for (const auto& task : tasks) {
        file << task.toString() << "\n";
    }

    file.close();
    return true;
}

bool TodoList::loadFromFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return false;
    }

    tasks.clear();
    std::string line;

    while (std::getline(file, line)) {
        if (!line.empty()) {
            tasks.push_back(Task::fromString(line));
        }
    }

    file.close();
    return true;
}

int TodoList::getTaskCount() const {
    return tasks.size();
}