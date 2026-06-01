#include<iostream>
using namespace std;
int fact(int n)
{
    int i,fact=1;
    if(n<0)
    cout<<"factorial of negative number doesn't exist";
    else if(n==0)
    return 1;
    else
{
    for(i=1;i<=n;i++){ 
        fact = fact*i;
    }
    return fact;
}
}

int sum_fact(int b)
{  
    int sum=0,rem; 
    while(b!=0)
    {
      rem = b%10;
      sum += fact(rem);
      b = b/10;
    }
    return(sum);
}
int main()
{
    int n;
    cout<<"enter value of n";
    cin>>n;
    if(n==sum_fact(n))
    cout<<"number is a strong number";
    else
    cout<<"numbre is not a strong number";

}