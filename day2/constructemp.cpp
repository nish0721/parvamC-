#include<iostream>
#include<string>
using namespace std;
class employee{
    public:
    string name;
    int empid;
    double salary;
    employee
(string name,double salary,int empid){
        this->name = name ;
        this->salary = salary;
        this->empid = empid;
 ;
    }
};
int main(){
    employee e1("nish",100000,101);
    cout<<"enter in the function parameter name email and roll no "<<endl;
    cout<<"name is :"<<e1.name<<endl;
}