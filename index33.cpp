#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Array_Sum(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return 0;
    }
    int rem=Array_Sum(nums,idx+1);
    return rem+nums[idx];
}
int main()
{
    vector<int> arr={3,2,5,1,6};
    cout<<Array_Sum(arr,0);
    cout<<endl;
    return 0;
}