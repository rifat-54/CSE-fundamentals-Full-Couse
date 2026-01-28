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

void insert_at_head(node*& head,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    node *tmp=head;
    newNode->next=head;
    head=newNode;
}

void insert_at_tail(node*&head,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    
    node*tmp=head;
    while (tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
    
}

void delete_any_posotion(node*&head,int pos)
{
    if(pos>size_node(head))
    {
        return;
    }
    if(head==NULL)
    {
        return;
    }

    if(pos==0)
    {
    
        node* deleteNode=head;
        head=head->next;
        delete deleteNode;
        return;
    }
    

    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        if(tmp->next==NULL)
        {
            return;
        }
       tmp=tmp->next;
    }
    
        if(tmp->next==NULL)
        {
            return;
        }
        node*deleteNode=tmp->next;
        tmp->next=tmp->next->next;
        delete deleteNode;
        return;
    
}


int main()
{
    node* head=NULL;
    

   int q;
   cin>>q;
   for (int i = 0; i < q; i++)
   {
        int x,v;
        cin>>x>>v;
        if(x==0)
        {
            insert_at_head(head,v);
        }else if(x==1)
        {
            insert_at_tail(head,v);
        }else if(x==2)
        {
            delete_any_posotion(head,v);
        }
        
        print_linked_list(head);
   }
   
    
    return 0;
}