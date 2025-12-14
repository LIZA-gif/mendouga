
#include "Task.h"
#include <vector>
#include <string>

class TodoList {
private:
    std::vector<Task> tasks;

public:
    // Aggiunge un task
    void addTask(const Task& task);

    // Ottiene tutti i task
    std::vector<Task> getTasks() const;

    // Segna un task come completato
    void completeTask(int index);

    // Rimuove un task
    void removeTask(int index);

    // Salva su file
    bool saveToFile(const std::string& filename) const;

    // Carica da file
    bool loadFromFile(const std::string& filename);

    // Conta task
    int getTaskCount() const;
};