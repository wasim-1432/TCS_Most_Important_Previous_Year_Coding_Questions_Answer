#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Reverse(int n,int rev)
{
    if(n==0)
    {
        return rev;
    }
    return Reverse(n/10,rev*10+n%10);
}
bool Check_Palindrome(int n1,int n2)
{
    if(n1==n2)
    {
        return true;
    }
    return false;
}
int main()
{
    int n;
    cin>>n;
    int rev=0;
    int n1=Reverse(n,rev);
    cout<<Check_Palindrome(n,n1);
    cout<<endl;
    return 0;
}