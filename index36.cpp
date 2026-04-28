#include<iostream>
#include<bits/stdc++.h>
using namespace std;
string Reverse(string s,int start,int end)
{
    if(start>end)
    {
        return s;
    }
    swap(s[start],s[end]);
    return Reverse(s,start+1,end-1);
}
int main()
{
    string input;
    cin>>input;
    cout<<Reverse(input,0,input.size()-1);
    cout<<endl;
    return 0;
}