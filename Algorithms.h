#pragma once
#include "Student.h"
#include <vector>
using namespace std;

class Algorithms
{

public:
    //--------------------------------------------------
    static int LinearSearchByID(const vector<Student> &students, const int id)
    {
        for (int i = 0; i < students.size(); ++i)
        {
            if (students[i].GetID() == id)
                return i;
        }
        return -1;
    }

    //--------------------------------------------------
    static vector<int> LinearSearchByName(const vector<Student> &students, const string &name)
    {
        // Store the indices of all students with the same name.
        vector<int> indices;

        for (int i = 0; i < students.size(); ++i)
        {
            if (students[i].GetName() == name)
                indices.push_back(i);
        }

        return indices;
    }

    //--------------------------------------------------
    // TODO: BinarySearchByID(vector<Student> students , int id)
    static int BinarySearchByID(const vector<Student> &students, const int id);
};
