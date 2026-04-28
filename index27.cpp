#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void Sum(int n,int &s)
{
    if(n==0)
    {
        return;
    }
    Sum(n/10,s+=n%10);
}
int main()
{
    int n;
    cin>>n;
    int s=0;
    Sum(n,s);
    cout<<s;
    cout<<endl;
    return 0;
}