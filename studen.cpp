#include<iostream>
using namespace std;
#include "student.h"
#include<string>
Student::Student(int rollNo,string name)
{
this->rollNo=rollNo;
this->name=name;
}
int Student::getRollNo()
{
    return rollNo;
}
string Student::getName()
{
    return name;
}
void Student::addMark(int mark)
{
    marks.push_back(mark);
}
int Student::calculateTotal()
{
    int sum=0;
    for(int x: marks)
    {
      sum+=x;
    }
    return sum;
}
float Student::calculatePercentage()
{
    if(marks.size()==0) return 0;
    int sum=calculateTotal();
    float per = (sum * 100.0) / (marks.size() * 100);
    return per;
}
char Student::calculateGrade()
{
  
    float per=calculatePercentage();
    if(per>=90)
    {
        return 'A';
    }  
    else if(per>=80)
    {
        return 'B';
    }
    else if(per>=60)
    {
return 'C';
    }
    else{
        return 'D';
    }
}
void Student::display()
{
    cout<<"student Rollno :"<<rollNo<<" "<<"student name :"<<name<<endl;
    cout<<"marks :"<<endl;
    for(int x : marks)
    {
        cout<<x;
    }
    cout<<"total marks : "<<calculateTotal()<<endl<<"percentage :"<<calculatePercentage()<<endl<<"grade : "<<calculateGrade();
}
