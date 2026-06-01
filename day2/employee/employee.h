#ifndef employee_h
#define employee_h

#include<iostream>
#include<string>
using namespace std;
class employee{
    public:
    string name;
    int age;
    string usn;
    void setData(string name,int age,string usn);
    void display();
};

#endif