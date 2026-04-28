#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Count_Digit(int n)
{
    if(n==0)
    {
        return 0;
    }
    int choti=Count_Digit(n/10);
    return 1+choti;
}
int main()
{
    int n;
    cin>>n;
    cout<<Count_Digit(n);
    cout<<endl;
    return 0;
}