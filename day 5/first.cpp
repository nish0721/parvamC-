#include<iostream>
#include<string>
using namespace std;
class Animal{
    public:
    string name;
    void eat(){
        cout<<"animal is eating"<<endl;
    }
    void walk(){
        cout<<"animal is walking"<<endl;
    }
};
class Dog: public Animal{
    public:
    void sleep(){
        cout<<"dog is sleeping"<<endl;
    }
};
int main(){
    Dog d;
    d.name="Buddy";
    cout<<"Dog's name"<<d.name<<endl;
    d.eat();
    d.walk();
    d.sleep();
    return 0;

}