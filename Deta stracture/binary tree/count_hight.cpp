#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
        int val;
        Node* left;
        Node* right;
    Node(int val)
    {
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};

Node* input_tree()
{
    int val;
    cin>>val;
    Node* root;
    if(val==-1) root=NULL;
    else root=new Node(val);
    queue<Node*> q;
    if(root) q.push(root);
    while (!q.empty())
    {
        Node* f=q.front();
        q.pop();
        int l,r;
        cin>>l>>r;
        Node* MyLeft;
        Node* MyRight;
        if(l==-1)
            MyLeft=NULL;
        else MyLeft=new Node(l);
        if(r==-1) MyRight=NULL;
        else MyRight=new Node(r);
        f->left=MyLeft;
        f->right=MyRight;
        
        if(f->left) q.push(f->left);
        if(f->right) q.push(f->right);
    }
    return root;
}

int count_hight(Node* root)
{
    if(root==NULL)  return 0;
    else
    {
        int l=count_hight(root->left);
        int r=count_hight(root->right);
        int m= max(l,r);
        return m+1;
    }
    
}

int main()
{
    Node* root=input_tree();
    cout<<count_hight(root);
    
    

    
    return 0;
}