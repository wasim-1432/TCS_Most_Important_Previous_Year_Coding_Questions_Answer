#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int Sum_Array(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return 0;
    }
    int choti=Sum_Array(nums,idx+1);
    return nums[idx]+choti;
}
int main()
{
    vector<int> ans={1,2,3,4};
    cout<<Sum_Array(ans,0);
    cout<<endl;
    return 0;
}