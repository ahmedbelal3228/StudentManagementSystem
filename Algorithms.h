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
    static int BinarySearchByID(const vector<Student> &students, const int id, int left, int right)
    {

        if (left > right)
            return -1;

        int mid = left + (right - left) / 2;

        if (students[mid].GetID() == id)
            return mid;

        if (students[mid].GetID() < id)
            return BinarySearchByID(students, id, mid + 1, right);

        return BinarySearchByID(students, id, left, mid - 1);
    }

    // ====================================================================================================
    // SORTING
    // ====================================================================================================

private:
    // ____________________________________________
    static void _Merge(vector<Student> &students, int left, int mid, int right)
    {

        vector<Student> temp;
        int i = left;
        int j = mid + 1;

        while (i <= mid || j <= right)
        {

            if ((i <= mid && students[i].GetGrade() >= students[j].GetGrade()) || j == right + 1)
                temp.push_back(students[i++]);

            else
                temp.push_back(students[j++]);
        }

        for (int i = 0; i < temp.size(); ++i)
        {
            students[left + i] = temp[i];
        }
    }

public:
    // ____________________________________________
    static void MergeSort(vector<Student> &students, int left, int right)
    {

        if (left >= right)
            return;

        int mid = left + (right - left) / 2;

        MergeSort(students, left, mid);
        MergeSort(students, mid + 1, right);

        _Merge(students, left, mid, right);
    }
};
