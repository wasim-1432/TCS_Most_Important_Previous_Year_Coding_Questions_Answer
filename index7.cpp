#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void Required_Answer(int n)
{
    if(n==0)
    {
        return;
    }
    Required_Answer(n-1);
    cout<<n<<endl;
    return;
}
int main()
{
    int n;
    cin>>n;
    Required_Answer(n);
    cout<<endl;
    return 0;
}