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

void print_linked_list(node*head)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl<<endl;
}
void insert_at_any_position(node*head,int pos,int val)
{
    node* newNode=new node(val);
    node* tmp=head;
    for (int i = 1; i < pos; i++)
    {
        tmp=tmp->next;
    }
    newNode->next=tmp->next;
    tmp->next=newNode;

}
int size(node*head)
{
    node* tmp=head;
    int count=0;
    while (tmp!=NULL)
    {
        count++;
        tmp=tmp->next;
    }
    return count;
}
void insert_at_head(node*&head,int val)
{
    node* newNode=new node(val);
    newNode->next=head;
    head=newNode;
}

void insert_at_tail(node*&head,node* &tail,int val)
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
int main()
{
    node* head=new node(10);
    node*a =new node(20);
    node* b=new node(30);
    node* c=new node(40);
    node* d=new node(50);
    node* tail=d;

    head->next=a;
    a->next=b;
    b->next=c;
    c->next=d;
    cout<<tail->val<<endl;

    print_linked_list(head);
    int pos,val;
    cin>>pos>>val;
    if(pos>size(head))
    {
        cout<<"Invilid index"<<endl;
    }else if(pos==0)
    {
        insert_at_head(head,val);
    }else if(pos==size(head))
    {
        insert_at_tail(head,tail,val);
    }
    else
    {
        insert_at_any_position(head,pos,val);
    }
    
    print_linked_list(head);
    cout<<tail->val;
    
    return 0;
}