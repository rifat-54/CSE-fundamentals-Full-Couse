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

void insert_at_head(node*&head,node*& tail,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        tail=newNode;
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
        head=newNode;
        tail=newNode;
        return;
    }
    tail->next=newNode;
    tail=newNode;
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
void delete_any_posotion(node *&head,node*&tail,int pos)
{
    if(pos>size_node(head))
    {
        return;
    }

    if(pos==0)
    {
        if(head=tail)
        {
            tail=NULL;
        }
        node* deleteNode=head;
        head=head->next;
        delete deleteNode;
        return;
    }
    node*tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
    }
    node*deleteNode=tmp->next;
    tmp->next=tmp->next->next;
    // if(tmp->next->next==NULL)
    // {
    //     tail=tmp->next;
    // }

    if (tmp->next == NULL) {
        tail = tmp; // যদি টেইল নোড মুছে ফেলা হয়
    }

    delete deleteNode;
    

}

int main()
{
    node* head=NULL;
    node* tail=NULL;

    int q;
    cin>>q;
    for (int i = 0; i < q; i++)
    {
        int x,v;
        cin>>x>>v;
        if(x==0)
        {
            insert_at_head(head,tail,v);
        }else if(x==1)
        {
            insert_at_tail(head,tail,v);
        }else
        {
            delete_any_posotion(head,tail,v);
        }
        print_linked_list(head);
    }
    
    
    
    
    
    return 0;
}