#include<iostream>
#include<string>
using namespace std;
class grandfather{
    public:
    string name;
    void sleep(){
        cout<<"grandfather is sleeping"<<endl;
    }
};
class father: public grandfather{
    public:
    string name1;
    void money(){
        cout<<"father is the bee"<<endl;
    }
};
class son : public father{
    public:
    string name2;
    void play(){
        cout<<"son plays in the ground"<<endl;
    }
};
int main()
{

    son s ;
    s.name = "1";
    s.name1 = "2";
    s.name2 = "3";
    s.money();
    s.sleep();
    s.play();
    return 0;
}