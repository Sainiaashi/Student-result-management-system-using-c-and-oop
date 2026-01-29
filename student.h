#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    vector<int> marks;

public:
    Student(int rollNo, string name);

    int getRollNo();
    string getName();

    void addMark(int mark);

    int calculateTotal();
    float calculatePercentage();
    char calculateGrade();

    void display();
};

#endif
