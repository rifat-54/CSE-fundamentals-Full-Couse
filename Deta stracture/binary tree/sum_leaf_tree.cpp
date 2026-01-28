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
    else 
        root=new Node(val);
    queue<Node*> q;
    if(root)    q.push(root);
    while (!q.empty())
    {
        Node* f=q.front();
        q.pop();
        int l,r;
        cin>>l>>r;
        Node* myleft;
        Node* myright;
        if(l==-1)  myleft=NULL;
            else
            myleft=new Node(l);
        if(r==-1)   myright=NULL;
        else myright=new Node(r);
        f->left=myleft;
        f->right=myright;
        if(f->left)     q.push(f->left);
        if(f->right)    q.push(f->right);
    }
    
    return root;
}

void print_right(Node* root)
{
    
    if(root->right)
    {
        cout<<root->right->val<<" ";
        print_right(root->right);
    }else if(root->left)
    {
        cout<<root->left->val<<" ";
        print_right(root->left);

    }
}

int main()
{
   Node*root= input_tree();
   cout<<root->val<<" ";
   print_right(root);
   
    return 0;
}