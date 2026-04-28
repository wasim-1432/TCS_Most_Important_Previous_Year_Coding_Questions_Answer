#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int countWay(int n)
{
    if(n<0)
    {
        return 0;
    }
    if(n==0)
    {
        return 1;
    }
    int ans=countWay(n-1)+countWay(n-2);
    return ans;
}
int main()
{
    int n;
    cin>>n;
    cout<<countWay(n);
    cout<<endl;
    return 0;
}