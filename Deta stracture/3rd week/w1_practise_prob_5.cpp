#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node*next;
        node*prev;

    node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

void insert_node_tail(node*&head,node*&tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
        return;
    }
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;
}

void print_dubly_list(node* head)
{
    node* tmp=head;
        while (tmp!=NULL)
        {
             cout<<tmp->val<<" ";
             tmp=tmp->next;
        }
}

void sort_dubly_list(node*head)
{
    for (node* i = head; i->next!=NULL; i=i->next)
    {
        for (node*j = i->next; j!=NULL; j=j->next)
        {
            if(i->val>j->val)
            {
                swap(i->val,j->val);
            }
        }
        
    }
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
        
        insert_node_tail(head,tail,val);
    }
    
    sort_dubly_list(head);
    print_dubly_list(head);
    
    return 0;
}