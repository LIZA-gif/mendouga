#include <gtest/gtest.h>
#include "TodoList.h"

TEST(TodoListTest, AddAndGetTasks) {
    TodoList list;
    list.addTask(Task("Task 1"));
    list.addTask(Task("Task 2"));

    auto tasks = list.getTasks();
    EXPECT_EQ(tasks.size(), 2);
    EXPECT_EQ(tasks[0].getDescription(), "Task 1");
}

TEST(TodoListTest, CompleteTask) {
    TodoList list;
    list.addTask(Task("Task 1"));
    list.completeTask(0);

    auto tasks = list.getTasks();
    EXPECT_TRUE(tasks[0].isCompleted());
}

TEST(TodoListTest, RemoveTask) {
    TodoList list;
    list.addTask(Task("Task 1"));
    list.addTask(Task("Task 2"));
    list.removeTask(0);

    auto tasks = list.getTasks();
    EXPECT_EQ(tasks.size(), 1);
    EXPECT_EQ(tasks[0].getDescription(), "Task 2");
}

TEST(TodoListTest, SaveAndLoadFile) {
    TodoList list;
    list.addTask(Task("Task 1"));
    list.completeTask(0);

    EXPECT_TRUE(list.saveToFile("test.txt"));

    TodoList list2;
    EXPECT_TRUE(list2.loadFromFile("test.txt"));

    auto tasks = list2.getTasks();
    EXPECT_EQ(tasks.size(), 1);
    EXPECT_TRUE(tasks[0].isCompleted());

    // Nettoyer
    remove("test.txt");
}