#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool Check_Sorted(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return true;
    }
    if(nums[idx-1]>nums[idx])
    {
        return false;
    }
    bool choti=Check_Sorted(nums,idx+1);
    return choti;
}
int main()
{
    vector<int> arr={6,1,2,3};
    cout<<Check_Sorted(arr,1);
    cout<<endl;
    return 0;
}