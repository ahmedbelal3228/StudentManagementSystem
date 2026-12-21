#include "Student.h"
#include "Algorithms.h"

int main()
{

    vector<Student> students = {Student(101, "Ahmed", 95),
                                Student(102, "Omar", 85),
                                Student(103, "Ali", 99)};

    int index = Algorithms::LinearSearchByID(students, 101);

    if (index != 1)
        students[index].Display();

    else
        cout << "not found\n";

    return 0;
};