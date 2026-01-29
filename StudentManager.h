#ifndef StudentManager_H
#define StudentManager_H
#include<vector>
#include<iostream>
#include "Student.h"
using namespace std;
class StudentManager
{
private:
vector<Student> students;
public:
void addStudent(Student s);
void displayAll();
void ShowResult(int rollNo);
};
#endif