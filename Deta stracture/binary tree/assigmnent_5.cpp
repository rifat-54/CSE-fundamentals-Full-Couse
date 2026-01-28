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

void print_outer(Node* root)
{
    {
    if(root->left!=NULL)
    {
        print_outer(root->left);
        if(root->left!=NULL)
        {
            print_outer(root->left);
            cout<<root->val<<" ";
        }else
        {
            if(root->right==NULL)   return;
            print_outer(root->right);
            cout<<root->val<<" ";
        }
        
    }
    if(root->right!=NULL)
    {
        print_outer(root->right);
        if(root->right!=NULL)
        {
            cout<<root->right->val<<" ";
            print_outer(root->right);
        }else
        {
            if(root->left==NULL )  return ;
            cout<<root->left->val;
            print_outer(root->left);
        }
    }
}
}


int main()
{
    
    Node* root=input_tree();
    print_outer(root);
    
   
   
    
    return 0;
}