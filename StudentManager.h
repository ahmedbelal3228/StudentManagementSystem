#pragma once

#include "Student.h"
#include "Algorithms.h"
#include <vector>

using namespace std;

class StudentManager
{

private:
    vector<Student> _Students;

public:
    //--------------------------------------------------
    bool AddStudent(const Student &student)
    {
        // Check if the ID already exists.
        if (Algorithms::LinearSearchByID(_Students, student.GetID()) != -1)
            return false;

        _Students.push_back(student);
        return true;
    }

    //--------------------------------------------------
    bool DeleteStudent(int id)
    {

        int index = Algorithms::LinearSearchByID(_Students, id);
        if (index == -1)
            return false;

        // Remove the student at the found index.
        _Students.erase(_Students.begin() + index);

        return true;
    }

    //--------------------------------------------------
    bool UpdateStudent(int id, string name, double grade)
    {

        int index = Algorithms::LinearSearchByID(_Students, id);

        if (index == 1)
            return false;

        _Students[index].SetName(name);
        _Students[index].SetGrade(grade);
        return true;
    }

    //--------------------------------------------------
    void DisplayAll() const
    {
        for (const Student &student : _Students)
        {
            student.Display();
        }
    }

    //--------------------------------------------------
    void SearchByID(int id) const
    {
        int index = Algorithms::LinearSearchByID(_Students, id);

        if (index == -1)
        {
            cout << "Student not found.\n";
            return;
        }

        _Students[index].Display();
    }

    void SearchByName(const string &name) const
    {
        vector<int> indices = Algorithms::LinearSearchByName(_Students, name);
        if (indices.empty())
        {
            cout << "No students found.\n";
            return;
        }

        // Display all students with the same name.
        for (int index : indices)
        {
            _Students[index].Display();
        }
    }
};