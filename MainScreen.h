#pragma once

#include "StudentManager.h"
#include <iostream>
#include <string>
#include <limits>

using namespace std;

class MainScreen
{
private:
    enum enMenuOptions
    {
        AddStudent = 1,
        DeleteStudent,
        UpdateStudent,
        SearchByID,
        SearchByName,
        DisplayAll,
        DisplayTop10,
        SortByGrade,
        CompareAlgorithms,
        Exit = 0
    };

    // ==================== Input Helpers ====================

    static int _ReadInteger(const string &message)
    {
        int value;

        cout << message;

        while (!(cin >> value))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input. Try again: ";
        }

        return value;
    }

    static string _ReadName()
    {
        string name;

        cout << "Enter name: ";
        getline(cin >> ws, name);

        return name;
    }

    static double _ReadGrade()
    {
        double grade;

        cout << "Enter grade [0-100]: ";

        while (!(cin >> grade) || grade < 0 || grade > 100)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid grade. Try again: ";
        }

        return grade;
    }

    // ==================== Student Operations ====================

    static void _AddStudentScreen(StudentManager &manager)
    {
        int id = _ReadInteger("Enter ID: ");
        string name = _ReadName();
        double grade = _ReadGrade();

        if (manager.AddStudent(Student(id, name, grade)))
            cout << "\nStudent added successfully.\n";
        else
            cout << "\nID already exists.\n";
    }

    // --------------------------------------------------

    static void _DeleteStudentScreen(StudentManager &manager)
    {
        int id = _ReadInteger("Enter student ID: ");

        if (manager.DeleteStudent(id))
            cout << "\nStudent deleted successfully.\n";
        else
            cout << "\nStudent not found.\n";
    }

    // --------------------------------------------------

    static void _UpdateStudentScreen(StudentManager &manager)
    {
        int id = _ReadInteger("Enter student ID: ");
        string name = _ReadName();
        double grade = _ReadGrade();

        if (manager.UpdateStudent(id, name, grade))
            cout << "\nStudent updated successfully.\n";
        else
            cout << "\nStudent not found.\n";
    }

    // --------------------------------------------------

    static void _SearchByIDScreen(StudentManager &manager)
    {
        int id = _ReadInteger("Enter student ID: ");

        manager.SearchByID(id);
    }

    // --------------------------------------------------
    static void _SearchByNameScreen(StudentManager &manager)
    {
        string name = _ReadName();

        manager.SearchByName(name);
    }

    // --------------------------------------------------

    static void _DisplayAllStudents(StudentManager &manager)
    {
        manager.DisplayAll();
    }

    // --------------------------------------------------

    static void _DisplayTop10Screen(StudentManager &manager)
    {
        manager.DisplayTop10Students();
    }

    // --------------------------------------------------

    static void _SortByGradeScreen(StudentManager &manager)
    {
        manager.DisplaySortedStudentsByGrade();
    }

    // --------------------------------------------------
    static void _CompareAlgorithmsScreen()
    {
        // StudentManager does not implement this operation yet.
        cout << "\nNot implemented yet.\n";
    }

    // ==================== Menu Handler ====================

    static void _HandleMainMenuOption(
        enMenuOptions option, StudentManager &manager)
    {
        switch (option)
        {
        case enMenuOptions::AddStudent:

            _AddStudentScreen(manager);
            break;

        case enMenuOptions::DeleteStudent:

            _DeleteStudentScreen(manager);
            break;

        case enMenuOptions::UpdateStudent:

            _UpdateStudentScreen(manager);
            break;

        case enMenuOptions::SearchByID:

            _SearchByIDScreen(manager);
            break;

        case enMenuOptions::SearchByName:
            _SearchByNameScreen(manager);
            break;

        case enMenuOptions::DisplayAll:
            _DisplayAllStudents(manager);
            break;

        case enMenuOptions::DisplayTop10:
            _DisplayTop10Screen(manager);
            break;

        case enMenuOptions::SortByGrade:
            _SortByGradeScreen(manager);
            break;

        case enMenuOptions::CompareAlgorithms:
            _CompareAlgorithmsScreen();
            break;

        case enMenuOptions::Exit:

            cout << "\nExiting program...\n";
            break;

        default:
            cout << "\nInvalid option.\n";
            break;
        }
    }

    // ==================== Menu Interface ====================

    static void _PrintMainMenu()
    {
        cout << "\n====================================\n";
        cout << "     Student Management System\n";
        cout << "====================================\n";

        cout << " [1] Add Student\n";
        cout << " [2] Delete Student\n";
        cout << " [3] Update Student\n";
        cout << " [4] Search by ID\n";
        cout << " [5] Search by Name\n";
        cout << " [6] Display All Students\n";
        cout << " [7] Display Top 10 Students\n";
        cout << " [8] Display Students Sorted by Grade\n";
        cout << " [9] Compare Algorithms\n";
        cout << " [0] Exit\n";

        cout << "====================================\n";
    }

    // --------------------------------------------------

    static enMenuOptions _ReadUserInput()
    {
        int choice;

        do
        {
            choice = _ReadInteger("Choose an option [0-9]: ");

            if (choice < 0 || choice > 9)
                cout << "Invalid option. Try again.\n";

        } while (choice < 0 || choice > 9);

        return static_cast<enMenuOptions>(choice);
    }

    // ==================== Public Interface ====================

public:
    static void ShowMainScreen(StudentManager &manager)
    {
        enMenuOptions choice;

        do
        {
            _PrintMainMenu();

            choice = _ReadUserInput();

            _HandleMainMenuOption(choice, manager);

        } while (choice != enMenuOptions::Exit);
    }
};