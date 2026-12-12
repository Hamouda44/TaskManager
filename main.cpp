#include <iostream>
#include "TaskManager.h"
#include "TaskManager.cpp"

using namespace std;



int main()
{
    cout << "=== Task Manager ===" << endl;

    ShowTasks();
    AddTask();
    EditTask();
    DeleteTask();

    return 0;
} 
