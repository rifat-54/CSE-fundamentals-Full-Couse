#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node*next;

        node(int val)
        {
            this->val=val;
            this->next=NULL;
        }
};

void insert_node(node*&head,node*&tail ,int val)
{
    node * newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
        return;
    }

    tail->next=newNode;
    tail=newNode;
}

void max_node(node*head)
{
    int max=INT_MIN;
    int min=INT_MAX;
    node*tmp=head;
    while (tmp!=NULL)
    {
        if(tmp->val>max)
        {
            max=tmp->val;
        }

        if(tmp->val<min)
        {
            min=tmp->val;
        }
        tmp=tmp->next;
    }

    int ans=max-min;
    cout<<ans;
    
}



int main()
{
    node* head=NULL;
    node* tail=NULL;

    int val;
    while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_node(head,tail,val);
    }
    
    max_node(head);
  
    return 0;
}