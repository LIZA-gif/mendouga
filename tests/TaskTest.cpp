#include <gtest/gtest.h>
#include "Task.h"

TEST(TaskTest, Constructor) {
    Task task("Faire les courses");
    EXPECT_EQ(task.getDescription(), "Faire les courses");
    EXPECT_FALSE(task.isCompleted());
}

TEST(TaskTest, SetCompleted) {
    Task task("Apprendre C++");
    task.setCompleted(true);
    EXPECT_TRUE(task.isCompleted());
}

TEST(TaskTest, ToString) {
    Task task("Test");
    EXPECT_EQ(task.toString(), "0|Test");

    task.setCompleted(true);
    EXPECT_EQ(task.toString(), "1|Test");
}

TEST(TaskTest, FromString) {
    Task task = Task::fromString("1|Task complète");
    EXPECT_EQ(task.getDescription(), "Task complète");
    EXPECT_TRUE(task.isCompleted());
}