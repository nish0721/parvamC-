#include<iostream>
#include<string>
using namespace std;
class bank{
private:
int accountno;
int password;
public:
int getaccno(){
    return accountno;
}
int setaccno(){
    int b ;
    cout<<"enter your account number";
    cin>>b;
    accountno = b;
    
}
int getpass()
{
    return password;
}
int setpass(){
    int a ;
    cout<<"enter password of your account";
    cin>>a;
    password = a ;
}

};
int main()
{
    bank b1;
    b1.setaccno();
    b1.setpass();
    cout<<b1.getaccno()<<b1.getpass();

  

    return 0;
}