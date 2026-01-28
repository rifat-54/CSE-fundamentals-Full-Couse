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

void print_linked_list(node* head)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
}

void reverse_dubly(node* head,node* tail)
{
    node* i=head;
    node* j=tail;
    while (i!=j && i->next!=j)
    {
        swap(i->val,j->val);
        i=i->next;
        j=j->prev;
    }
    swap(i->val,j->val);
}

int main()
{
    node* head=NULL;
    node* tail=NULL;
    int val;
    while (true)
    {
        cin>>val;
        if(val==-1) break;

        insert_node_tail(head,tail,val);

    }
    
    // node* head=new node(10);
    // node* a=new node(20);
    // node* b=new node(30);
    // node*c=new node(40);
    // node* tail=c;

    // head->next=a;
    // a->prev=head;
    // a->next=b;
    // b->prev=a;
    // b->next=c;
    // c->prev=b;
    reverse_dubly(head,tail);
    print_linked_list(head);
    
    
    return 0;
}