#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void Required_Answer(vector<int> &nums,int idx)
{
    if(idx==nums.size())
    {
        return;
    }
    cout<<nums[idx]<<" ";
    Required_Answer(nums,idx+1);
}
int main()
{
    vector<int> nums={1,3,2,66,44,55};
    Required_Answer(nums,0);
    cout<<endl;
    return 0;
}