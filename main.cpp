

#include "StudentManager.h"
#include "MainScreen.h"

int main()
{

    StudentManager manager;
    manager.AddStudent(Student(101, "Ahmed", 95));
    manager.AddStudent(Student(102, "Omar", 85));
    manager.AddStudent(Student(103, "Ali", 99));

    MainScreen::ShowMainScreen(manager);
    return 0;
};