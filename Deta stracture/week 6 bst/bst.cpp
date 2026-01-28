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
    Node* root;
    int val;
    cin>>val;
    if(val==-1)   root=NULL;
    else 
        root=new Node(val);
    queue<Node*>q;
    if(root)    q.push(root);
    while (!q.empty())
    {
        Node* fr=q.front();
        q.pop();

        int a,b;
        cin>>a>>b;
        Node* myleft;
        Node* myright;
        if(a==-1)
        {
            myleft=NULL;
        }else
        {
            myleft=new Node(a);
        }
        if(b==-1)
        {
            myright=NULL;
        }else
        {
            myright=new Node(b);
        }

        fr->left=myleft;
        fr->right=myright;
        if(fr->left)    q.push(fr->left);
        if(fr->right)   q.push(fr->right);
    }
    return root;
}

void lavel_order(Node* root)
{
    if(root==NULL)  return;
    queue<pair<Node*,int>>q;
    q.push({root,1});
    while (!q.empty())
    {
        pair<Node*,int> pr=q.front();
        q.pop();
        Node* node=pr.first;
        int lavel=pr.second;

        cout<<node->val<<" ";
        if(node->left)  q.push({node->left,lavel+1});
        if(node->right) q.push({node->right,lavel+1});
    }
    
}

bool binary_search(Node* root,int x)
{
    if(root==NULL)  return false;
    if(root->val==x) return true;
    if(x<root->val)
    {
       return binary_search(root->left,x);
    }else
    {
        return binary_search(root->right,x);
    }

}

int main()
{
    Node* root=input_tree();
    cout<<binary_search(root,10);
    

    return 0;
}