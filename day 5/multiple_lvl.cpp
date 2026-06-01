#include<iostream>
#include<string>
using namespace std;
class father{
    public:
    string name;
};
class mother{
    public:
    void slap(){
        cout<<"mom slaps the crap out"<<endl;
    }
};
class son : public father,public mother{
    public:
    void son1(){

        cout<<"child inherits properties of both father and mother"<<endl;
    }

};
int main(){
    son s1;
    s1.name = "nish";
    s1.slap();
    s1.son1();
    
}