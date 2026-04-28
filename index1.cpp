#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
        int data;
        Node* left;
        Node* right;

        Node(int val)
        {
            data=val;
            left=right=NULL;
        }
};
int idx=-1;
Node* BuildTree(vector<int> preorder)
{
    idx++;
    if(preorder[idx]==-1)
    {
        return NULL;
    }
    Node* root=new Node(preorder[idx]);
    root->left=BuildTree(preorder);
    root->right=BuildTree(preorder);
    return root;
}
int main()
{
    vector<int> ans={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=BuildTree(ans);
    cout<<root->data;
    cout<<endl;
    return 0;
}