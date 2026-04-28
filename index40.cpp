#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> Req_Answer(vector<int> &nums,int round)
{
    if(round==nums.size()-2)
    {
        return nums;
    }
    for(int i=0;i<nums.size()-1;i++)
    {
        if(nums[i]>nums[i+1])
        {
            swap(nums[i],nums[i+1]);
        }
    }
    return Req_Answer(nums,round+1);
}
int main()
{
    vector<int> arr={1,3,2,55,44,88,77,99};
    vector<int> ans=Req_Answer(arr,0);
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}