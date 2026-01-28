#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node* next;

    node(int val)
    {
        this->val=val;
        this->next=NULL;
    }
};

void insert_value(node* &head,int val)
{
   
    node *newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    node*tmp=head;

    while(tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
   
}

void count(node*head)
{
    int ctn=0;
    node * tmp=head;
    while (tmp!=NULL)
    {
        tmp=tmp->next;
        ctn++;
    }
    
    cout<<ctn<<endl;
    for (int i = 1; i < ctn-1; i++)
    {
        tmp=tmp->next;
        for (int j = i+1; j < ctn; j++)
        {
            
        }
        
    }
    
}


int main()
{
    node* head=NULL;
    while(true)
    {
        int val;
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_value(head,val);
    }
    count(head);

    return 0;
}