#include<iostream>
using namespace std; 
#include "StudentManager.h"
#include "Student.h"
int main()
{
    StudentManager sm;
    Student s(1,"aashi");
    sm.addStudent(s);
    sm.displayAll();
} 