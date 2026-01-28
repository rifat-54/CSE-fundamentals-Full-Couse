#include<bits/stdc++.h>
using namespace std;
class node{
    public:
        int val;
        node* next;

        node(int val)
        {
            this->val=val;
            this->next=NULL;
        }
};
void insert_at_head(node* &head,node*&tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=tail=newNode;
        return;
    }
    newNode->next=head;
    head=newNode;
}
 
void insert_at_tail(node*&head,node*&tail,int val)
{
    node * newNode=new node(val);
    if(head==NULL)
    {
        head=tail=newNode;
        return;
    }
    tail->next=newNode;
    tail=newNode;

}

void insert_at_any_position(node*& head,node*&tail,int pos,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=tail=newNode;
        return;
    }
    if(pos==0)
    {
        insert_at_head(head,tail,val);
        return;
    }
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
        if(tmp->next==NULL)
        {
            cout<<"invilid"<<endl;
            return;
        }
    }
    newNode->next=tmp->next;
    tmp->next=newNode;
}

void print_list(node * head)
{
    while (head!=NULL)
    {
        cout<<head->val<<" ";
        head=head->next;
    }
    
}

void delete_at_head(node*& head,node*& tail)
{
    if(head==NULL)
    {
        cout<<"no element"<<endl;
        return ;
    }
    node* deleteNode=head;
    if(head->next==NULL)
    {
        head=NULL;
        tail=NULL;
        delete deleteNode;
        return ;
    }
    head=head->next;
    delete deleteNode;
}

void delete_at_tail(node*& head,node*& tail)
{
    if(head==NULL)
    {
        cout<<"no element"<<endl;
        return ;
    }
    node* tmp=head;
    if(tmp->next==NULL)
        {
            node* deleteNode=tmp;
            head=NULL;
            tail=NULL;
            delete deleteNode;
            return;
        }
    while(tmp->next->next!=NULL)
    {
        
        tmp=tmp->next;
    }
    node* deleteNode=tmp->next;
    tail=tmp;
    tail->next=NULL;
    delete deleteNode;
}

void delete_any_position(node*& head,node*& tail,int pos)
{
    if(head==NULL)
    {
        cout<<"no element"<<endl;
        return;
    }
    if(pos==0)
    {
        delete_at_head(head,tail);
        return;
    }
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        if(tmp->next->next==NULL)
        {
            cout<<"fajlamo soro korsod"<<endl;
            return;
        }
        tmp=tmp->next;
    }
    node* deleteNode=tmp->next;
    if(tmp->next->next==NULL)
    {
        tmp->next=NULL;
        tail=tmp;
        delete deleteNode;
        return;
    }
    
    tmp->next=tmp->next->next;
    delete deleteNode;

}

int main()
{
    node * head=NULL;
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

    // insert_at_any_position(head,tail,2,100);
    // delete_at_head(head,tail);
    // delete_at_tail(head,tail);
    delete_any_position(head,tail,7);
    print_list(head);

    return 0;
}