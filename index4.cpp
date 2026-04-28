#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Required_Answer(int n)
{
    if(n==0)
    {
        return 1;
    }
    int choti=Required_Answer(n-1);
    int badi=n*choti;
    return badi;
}
int main()
{
    int n;
    cout<<"Enter any number\n";
    cin>>n;
    cout<<Required_Answer(n);
    cout<<endl;
    return 0;
}