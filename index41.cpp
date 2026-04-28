#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
        int data;
        Node* left;
        Node* right;

        Node(int data)
        {
            this->data=data;
            this->left=NULL;
            this->right=NULL;
        }
};
Node* BuildTree(Node* root,int data)
{
    if(root==NULL)
    {
        return NULL;
    }
    Node* root1=new Node(data);
    root1->left=BuildTree(root->left,data);
    root1->right=BuildTree(root->right,data);
    return root;
}
int main()
{
    cout<<endl;
    return 0;
}