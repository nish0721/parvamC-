#include<iostream>
#include<string>
using namespace std;
class employee
{
    public:
    string name;
    int age;
    string empid;
    int salary;


    //behavi
int isleeping(string name){
    cout<<name<<"is stealing money ";
}
};
int main()
{
    employee e1;
    e1.name = "Ayush dalla";
    e1.age = 19;
    e1.empid = "101";
    e1.salary = 100;
    cout<<e1.name<<endl;
    cout<<e1.age<<endl;
    cout<<e1.empid<<endl;
    cout<<e1.salary<<endl;
   e1.isleeping(e1.name);


}
 