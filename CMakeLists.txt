cmake_minimum_required(VERSION 3.14)
project(mendouga)

set(CMAKE_CXX_STANDARD 17)

# Ajouter le dossier src aux chemins d'include
include_directories(src)

# File sorgenti principali
set(SOURCES
        src/Task.cpp
        src/TodoList.cpp
)

# Eseguibile principale
add_executable(mendouga src/main.cpp ${SOURCES})

# Google Test
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/release-1.12.1.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()

# Eseguibile dei test
add_executable(mendouga_tests
        tests/TaskTest.cpp
        tests/TodoListTest.cpp
        ${SOURCES}
)

target_link_libraries(mendouga_tests gtest_main)

include(GoogleTest)
gtest_discover_tests(mendouga_tests)