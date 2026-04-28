#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Insert(vector<int> &arr,int k,int start,int end)
{
    if(start>end)
    {
        return start;
    }
    int mid=start+(end-start)/2;
    if(arr[mid]>=k)
    {
        return Insert(arr,k,start,mid-1);
    }
    else
    {
        return Insert(arr,k,mid+1,end);
    }
}
int main()
{
    vector<int> arr={1,1,1,2,2,2,3,4,8,8};
    cout<<Insert(arr,2,0,arr.size()-1);
    cout<<endl;
    return 0;
}