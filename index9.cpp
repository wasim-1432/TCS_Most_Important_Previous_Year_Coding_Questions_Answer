#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void Fib(int a,int b,int n)
{
    if(n==0)
    {
        return;
    }
    cout<<a+b<<" ";
    Fib(b,a+b,n-1);
}
int main()
{
    int n;
    cin>>n;
    int a=-1,b=1;
    Fib(a,b,n);
    cout<<endl;
    return 0;
}