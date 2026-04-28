#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void ReachHome(int src,int dest)
{
    cout<<src<<" ";
    if(src==dest)
    {
        cout<<"Pahunch gya";
        return;
    }
    ReachHome(src+1,dest);
}
int main()
{
    int destination=10,src=1;
    ReachHome(src,destination);
    cout<<endl;
    return 0;
}