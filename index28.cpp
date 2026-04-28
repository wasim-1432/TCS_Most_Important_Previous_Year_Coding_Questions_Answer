#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Sum(int n)
{
    if(n==0)
    {
        return 0;
    }
    int choti=Sum(n/10);
    return n%10+choti;
}
int main()
{
    int n;
    cin>>n;
    cout<<Sum(n);
    cout<<endl;
    return 0;
}