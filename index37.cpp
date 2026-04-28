#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool Check_Palindrome(string &s,int start,int end)
{
    if(start>end)
    {
        return true;
    }
    if(s[start]!=s[end])
    {
        return false;
    }
    return Check_Palindrome(s,start+1,end-1);
}
int main()
{
    string input;
    cin>>input;
    cout<<Check_Palindrome(input,0,input.size()-1);
    cout<<endl;
    return 0;
}