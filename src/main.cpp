#include "TodoList.h"
#include <iostream>

using namespace std;

void printMenu() {
    cout << "1. Aggiungi task" << endl;
    cout << "2. Mostra task" << endl;
    cout << "3. Completa task" << endl;
    cout << "4. Rimuovi task" << endl;
    cout << "5. Salva su file" << endl;
    cout << "6. Carica da file" << endl;
    cout << "0. Esci" << endl;
    cout << "Scelta: " << endl;
}

void printTasks(const TodoList& list) {
    auto tasks = list.getTasks();
    
    if (tasks.empty()) {
        cout << "Nessun task presente." << endl;
        return;
    }
    
    for (int i = 0; i < tasks.size(); i++) {
        cout << i << ". ";
        if (tasks[i].isCompleted()) {
            cout << "[X] ";
        } else {
            cout << "[ ] ";
        }
        cout << tasks[i].getDescription() << endl;
    }
}

int main() {
    TodoList todoList;
    int choice;
    
    do {
        printMenu();
        cin >> choice;
        cin.ignore();
        
        switch (choice) {
            case 1: {
                string desc;
                cout << "Descrizione: ";
                getline(cin, desc);
                todoList.addTask(Task(desc));
                cout << "Task aggiunto!" << endl;
                break;
            }
            case 2:
                printTasks(todoList);
                break;
            case 3: {
                int index;
                cout << "Indice task da completare: ";
                cin >> index;
                todoList.completeTask(index);
                cout << "Task completato" << endl;
                break;
            }
            case 4: {
                int index;
                cout << "Indice task da rimuovere: ";
                cin >> index;
                todoList.removeTask(index);
                cout << "Task rimosso" << endl;
                break;
            }
            case 5: {
                if (todoList.saveToFile("tasks.txt")) {
                    cout << "Salvato con successo" << endl;
                } else {
                    cout << "Errore nel salvataggio." << endl;
                }
                break;
            }
            case 6: {
                if (todoList.loadFromFile("tasks.txt")) {
                    cout << "Caricato con successo" << endl;
                } else {
                    cout << "Errore nel caricamento." << endl;
                }
                break;
            }
            case 0:
                cout << "Arrivederci" << endl;
                break;
            default:
                cout << "Scelta non valida." << endl;
        }
    } while (choice != 0);
    
    return 0;
}