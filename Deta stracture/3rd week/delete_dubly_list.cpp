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

void delete_any_position(node* head,int pos)
{
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
    }
    node* deleteNode=tmp->next;
    tmp->next=tmp->next->next;
    tmp->next->prev=tmp;
    delete deleteNode;
    
}

void delete_head(node*& head,node*& tail)
{
    node* deleteNode=head;
    head=head->next;
    delete deleteNode;
    if(head==NULL)
    {
        tail=NULL;
        return;
    }
    head->prev=NULL;
    

}

void delete_tail(node*& head,node*& tail)
{
    node* deleteNode=tail;
    tail=tail->prev;
    delete deleteNode;
    if(tail==NULL)
    {
        head=NULL;
        return;
    }
    tail->next=NULL;
    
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

    int pos;
    cin>>pos;
    if(pos>=size_node(head))
    {
        cout<<"invilid"<<endl;
    }else if(pos==0)
    {
        delete_head(head,tail);
    }else if(pos==size_node(head)-1)
    {
        delete_tail(head,tail);
    }else
    {
        delete_any_position(head,pos);
    }
    

    

    

    print_linked_list(head);
    print_reverse(tail);

    return 0;
}