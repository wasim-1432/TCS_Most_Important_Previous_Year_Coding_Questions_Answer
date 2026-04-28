#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int minVal=INT_MAX;
int min_Val(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return 0;
    }
    int choti=min_Val(nums,idx+1);
    if(nums[idx]<minVal)
    {
        minVal=nums[idx];
    }
    return minVal;
}
int main()
{
    vector<int> arr={2,9,1,5};
    cout<<min_Val(arr,0);
    cout<<endl;
    return 0;
}