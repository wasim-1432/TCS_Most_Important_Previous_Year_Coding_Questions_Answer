#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Factorial(int n)
{
    if(n==0)
    {
        return 1;
    }
    int choti=Factorial(n-1);
    return n*choti;
}
int main()
{
    int n;
    cin>>n;
    cout<<Factorial(n);
    cout<<endl;
    return 0;
}