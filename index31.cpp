#include<iostream>
#include<bits/stdc++.h>
using namespace std;
unordered_map<int,string> mp={
    {0,"Zero"},
    {1,"One"},
    {2,"Two"},
    {3,"Three"},
    {4,"Four"},
    {5,"Five"},
    {6,"Six"},
    {7,"Seven"},
    {8,"Eight"},
    {9,"Nine"}
};
string s="";
void Count_Say(int n)
{
    if(n==0)
    {
        return;
    }
    Count_Say(n/10);
    cout<<mp[n%10]<<" ";
}
int main()
{
    int n;
    cin>>n;
    Count_Say(n);
    cout<<endl;
    return 0;
}