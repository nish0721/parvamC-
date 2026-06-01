#include<iostream>
#include<string>
using namespace std;
int main(){
    int a ;
    int *ptr;
    cout<<&a;
    cout<<a;
    ptr = &a;
    cout<<"address using pointer"<<ptr;
    cout<<"value using pointer"<<*ptr;
}