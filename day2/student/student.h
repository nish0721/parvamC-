#ifndef student_h
#define student_h

#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    string name;
    int age;
    string usn;
    void setData(string name,int age,string usn);
    void display();
};

#endif