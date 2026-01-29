#include<iostream>
using namespace std;
#include<string>
#include "StudentManager.h"
void StudentManager::addStudent(Student s)
{
    students.push_back(s);
}
void StudentManager::displayAll()
{
    for(auto &x : students)
    {
        x.display();
    }
}
void StudentManager::ShowResult(int RollNo)
{
    for(Student x :students)
    {
        if(x.getRollNo()==RollNo)
        {
         float res=x.calculatePercentage();
         if(res>=33)
         {
            cout<<"pass";
            return ;
         }
         else
         {
            cout<<"fail";
            return ;
         }
        }
    }
            cout<<"rollno not found";
        
}
