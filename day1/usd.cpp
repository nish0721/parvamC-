#include<iostream>
using namespace std;
int sum_of_n_terms(int n)
{
    return((n*(n+1))/2);
}
int main()
{
    int n;
    cout<<"enter value of n";
    cin>>n;
    cout<<sum_of_n_terms(n);

}