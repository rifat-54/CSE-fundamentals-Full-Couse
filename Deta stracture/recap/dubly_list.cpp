#include<bits/stdc++.h>
using namespace std;
class node{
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

void insert_at_head(node*& head,node*& tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=tail=newNode;
        return;
    }
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}

void insert_at_tail(node*& head,node*& tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=tail=newNode;
        return;
    }
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;
}

void insert_at_any_position(node*& head,node*& tail,int pos,int val)
{
    node* newNode=new node(val);
    if(pos==0)
    {
        insert_at_head(head,tail,val);
        return;
    }
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        if(tmp->next==NULL)
        {
            cout<<"fajlamo suro korsod"<<endl;
            return;
        }
        tmp=tmp->next;
    }
    if(tmp->next!=NULL)
    {
        newNode->next=tmp->next;
        tmp->next->prev=newNode;
        tmp->next=newNode;
        newNode->prev=tmp;
        return;
    }
    tmp->next=newNode;
    newNode->prev=tmp;
    tail=newNode;
    
}

void print_list(node *head)
{
    if(head==NULL)
    {
        cout<<"no element"<<endl;
        return;
    }
    while (head!=NULL)
    {
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;
}
void print_reverse_list(node *tail)
{
    if(tail==NULL)
    {
        cout<<"no element"<<endl;
        return;
    }
    while (tail!=NULL)
    {
        cout<<tail->val<<" ";
        tail=tail->prev;
    }
    
}

int main()
{
    node* head=NULL;
    node* tail=NULL;
    while (true)
    {
        int x;
        cin>>x;
        if(x==-1)
        {
            break;
        }
        // insert_at_head(head,tail,x);
        insert_at_tail(head,tail,x);
    }

    insert_at_any_position(head,tail,6,100);
    
    print_list(head);
    print_reverse_list(tail);
    return 0;
}