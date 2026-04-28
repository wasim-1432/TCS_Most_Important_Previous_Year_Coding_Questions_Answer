#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Power(int n)
{
    if(n==0)
    {
        return 1;
    }
    int choti=Power(n-1);
    return 2*choti;
}
int main()
{
    int n;
    cin>>n;
    cout<<Power(n);
    cout<<endl;
    return 0;
}