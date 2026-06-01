#include<iostream>
#include<string>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    string email;
    student(string name,string email,int rollno){
        this->name = name ;
        this->email =email ;
        this->rollno = rollno ;
    }
};
int main(){
    student s1("nish","!jafoais",101);
    cout<<"enter in the function parameter name email and roll no "<<endl;
    cout<<"name is :"<<s1.name<<endl;
}