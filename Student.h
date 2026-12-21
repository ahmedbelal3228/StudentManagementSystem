#pragma once

#include <iostream>
#include <string>
using namespace std;

class Student
{

private:
    int _ID;
    string _Name;
    double _Grade; 

public:
    Student(int id, std::string name, double grade)
        : _ID(id), _Name(name), _Grade(grade)
    {
    }

    int GetID() const
    {
        return _ID;
    }

    string GetName() const
    {
        return _Name;
    }

    double GetGrade() const
    {
        return _Grade;
    }

    void SetName(std::string name)
    {
        _Name = name;
    }

    void SetGrade(double grade)
    {
        _Grade = grade;
    }

//--------------------------------------------------
    void Display() const
    {
        cout << _ID << " | " << _Name << " | " << _Grade << '\n';
    }
};