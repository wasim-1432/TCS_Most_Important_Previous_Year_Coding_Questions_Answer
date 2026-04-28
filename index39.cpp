#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Power(int a,int b)
{
    if(b==1)
    {
        return a;
    }
    int choti = Power(a,b-1);
    return a*choti;
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<Power(a,b);
    cout<<endl;
    return 0;
}