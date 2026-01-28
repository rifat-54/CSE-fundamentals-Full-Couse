#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node* next;
        node* prev;

        node(int val)
        {
            this->val=val;
            this->next=NULL;
            this->prev=NULL;
        }
};

void print_linked_list(node*head)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
}

void print_reverse(node*tail)
{
    node* tmp=tail;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->prev;
    }
    cout<<endl;
}

int size_node(node* head)
{
    int count=0;
    node* tmp=head;
    while (tmp!=NULL)
    {
        count++;
        tmp=tmp->next;
    }
    return count;
}

void insert_any_position(node* head,int pos,int val)
{
    node* newNode=new node(val);
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
    }
    newNode->next=tmp->next;
    tmp->next=newNode;
    newNode->next->prev=newNode;
    newNode->prev=tmp;
}

void insert_head(node *&head,node*& tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
        return;
    }
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}

void insert_tail(node*&head,node*&tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
        return ;
    }
    tail->next=newNode;
    newNode->prev=tail;
    tail=newNode;
}


int main()
{
    
    node* head=new node(10);
    node* a=new node(20);
    node* b=new node(30);
    node* c=new node(40);
    node* tail=c;

    head->next=a;
    a->prev=head;
    a->next=b;
    b->prev=a;
    b->next=c;
    c->prev=b;

    int pos,val;
    cin>>pos>>val;
    if(pos==0)
    {
        insert_head(head,tail,val);

    }else if(pos==size_node(head))
    {
        insert_tail(head,tail,val);
    }
    else if(pos>size_node(head))
    {
        cout<<"invilid"<<endl;
    }else
    {
        insert_any_position(head,pos,val);
    }

    print_linked_list(head);
    print_reverse(tail);

    return 0;
}