#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter any number\n";
    cin>>n;
    int k=(n+1)/2,l=(n+1)/2;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(j==(n+1)/2 || i==(n+1)/2)
            {
                cout<<" ";
                continue;
            }
            if(j>=k && j<=l)
            {
                cout<<"* ";
            }
            else
            {
                cout<<"  ";
            }
        }
        i<(n+1)/2?k--:k++;
        i<(n+1)/2?l++:l--;
        cout<<endl;
    }
    cout<<endl;
    return 0;
}