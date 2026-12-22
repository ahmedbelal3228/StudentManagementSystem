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

        auto it = _Students.begin();

        // Find the correct insertion position.
        while (it != _Students.end() &&
               it->GetID() < student.GetID())
        {
            ++it;
        }

        _Students.insert(it, student);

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

    // ____________________________________________
    void SearchByID(int id)
    {
        int index = Algorithms::BinarySearchByID(_Students, id, 0, _Students.size() - 1);

        if (index == -1)
            cout << "Not Found!";

        else
            _Students[index].Display();
    }

    // ____________________________________________
    void DisplaySortedStudentsByGrade()
    {
        vector<Student> students = _Students;
        Algorithms::MergeSort(students, 0, students.size() - 1);

        for (Student &st : students)
        {
            st.Display();
        }
    }

    // ____________________________________________
    void DisplayTop10Students()
    {
        vector<Student> students = _Students;

        Algorithms::MergeSort(students, 0, students.size() - 1);

        for (int i = 0; i < 10 && i < students.size(); ++i)
        {
            students[i].Display();
        }
    }
};