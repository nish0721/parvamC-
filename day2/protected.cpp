#include<iostream>
#include<string>
using namespace std;
class animal{
    protected:
    string species;

};
class dog : public animal{
    public:
    void display(string name){
        species = name ;
        cout<<"dog name"<<name;

    }
};

int main()
{
    dog d1;
    d1.display("suresh");
    

    return 0;
}