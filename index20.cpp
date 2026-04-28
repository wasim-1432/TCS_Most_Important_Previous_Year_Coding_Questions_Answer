#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int maxVal=0;
int Max_Array(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return 0;
    }
    int choti=Max_Array(nums,idx+1);
    if(nums[idx]>maxVal)
    {
        maxVal=nums[idx];
    }
    return maxVal;
}
int main()
{
    vector<int> ans={2,9,1,5,99,8};
    cout<<Max_Array(ans,0);
    cout<<endl;
    return 0;
}