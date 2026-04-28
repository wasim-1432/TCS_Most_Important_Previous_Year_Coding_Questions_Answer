#include<iostream>
#include<bits/stdc++.h>
using namespace std;
bool L_Search(vector<int> &nums,int target,int idx)
{
    if(idx==nums.size())
    {
        return false;
    }
    if(nums[idx]==target)
    {
        return true;
    }
    return L_Search(nums,target,idx+1);
}
int main()
{
    vector<int> arr={1,2,3,4};
    cout<<L_Search(arr,7,0);
    cout<<endl;
    return 0;
}