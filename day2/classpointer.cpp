#include<iostream>
#include<string>
using namespace std;
class student{
    string name;
    int age ;
    int roll;
    student(string name,int age,int roll){
        this->name = name;
        this->age = age;
        this->roll = roll;
    }

};
int main(){
    student *s1  new("nish",10,101);
}