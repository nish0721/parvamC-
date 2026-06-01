#include<iostream>
#include<string>
using namespace std;
class bank{
 public:
 string name;
 void display()
 {
    cout<<"account holder name :"<<name;
 }

};
int main()
{
    bank b1;
    b1.name = "abhay";
    b1.display();

    return 0;
}