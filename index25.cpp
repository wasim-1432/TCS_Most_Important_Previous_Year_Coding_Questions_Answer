#include<iostream>
#include<bits/stdc++.h>
int Reverse(int n,int rev)
{
    if(n==0)
    {
        return rev;
    }
    return Reverse(n/10,rev*10+n%10);
}
using namespace std;
int main()
{
    int n;
    cin>>n;
    int rev=0;
    cout<<Reverse(n,rev);
    cout<<endl;
    return 0;
}