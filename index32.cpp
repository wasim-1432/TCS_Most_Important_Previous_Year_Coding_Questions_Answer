#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Binary(vector<int> &nums,int target,int start,int end)
{
    if(start>end)
    {
        return -1;
    }
    int mid=start+(end-start)/2;
    if(nums[mid]==target)
    {
        return mid;
    }
    if(nums[mid]>target)
    {
        return Binary(nums,target,start,mid-1);
    }
    else
    {
        return Binary(nums,target,mid+1,end);
    }
}
int main()
{
    vector<int> arr={1,2,3,4,6,7,8};
    cout<<Binary(arr,9,0,arr.size()-1);
    cout<<endl;
    return 0;
}