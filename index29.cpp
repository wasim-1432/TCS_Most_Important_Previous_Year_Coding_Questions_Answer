#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Product(int n)
{
    if(n==0)
    {
        return 1;
    }
    int choti=Product(n/10);
    return n%10*choti;
}
int main()
{
    int n;
    cin>>n;
    cout<<Product(n);
    cout<<endl;
    return 0;
}