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

void reverse_dubly(node*&head,node*&tail)
{
    node  *i=head;
    node *j=tail;
    while (i!=j && i->next!=j)
    {
        if(i->val!=j->val)
        {
            cout<<"NO";
            return;
        }
        i=i->next;
        j=j->prev;
    }
    if(i->val!=j->val)
    {
        cout<<"NO";
        return;
    }

    cout<<"YES";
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
            break;
        
        insert_node_tail(head,tail,val);
    }
    
    reverse_dubly(head,tail);
    
    return 0;
}