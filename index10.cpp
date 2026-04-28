#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Fib(int a,int b,int n)
{
    if(n==1)
    {
        return a+b;
    }
    int ans=Fib(b,a+b,n-1);
    return ans;
}
int main()
{
    int n;
    cin>>n;
    int a=-1,b=1;
    cout<<Fib(a,b,n);
    cout<<endl;
    return 0;
}