#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool L_Search(vector<int> &arr,int target,int idx)
{
    if(idx==arr.size())
    {
        return false;
    }
    if(arr[idx]==target)
    {
        return true;
    }
    return L_Search(arr,target,idx+1);
}
int main()
{
    vector<int> arr={1,2,3,4,8};
    cout<<L_Search(arr,9,0);
    cout<<endl;
    return 0;
}