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

Node* arry_to_bst(int a[],int n,int l,int r)
{
    if(l>r) return NULL;
    int mid=(l+r)/2;
    Node* root=new Node(a[mid]);

    root->left= arry_to_bst(a,n,l,mid-1);

    root->right= arry_to_bst(a,n,mid+1,r);

    
    // Node* myleft= arry_to_bst(a,n,l,mid-1);

    // Node* myright= arry_to_bst(a,n,mid+1,r);


    // root->left=myleft;
    // root->right=myright;
    // return root;
    
}

int main()
{
    int n;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    
   
    
    Node* root=arry_to_bst(a,n,0,n-1);
    lavel_order(root);
    

    return 0;
}