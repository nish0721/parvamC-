#include"student.h"
void student::setData(string name,int age,string usn){
    this->name = name;
    this->age = age;
    this->usn = usn;

};
void student::display(){
    cout<<"name is "<< name<<endl;
    cout<<"age is "<<age<<endl;
    cout<<"USN is "<< usn<<endl;
}