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

void insert_at_tail(node*&head,int v)
{

    node* newNode=new node(v);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    node *tmp=head;
    while (tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
    
}
void print_linked_list(node* head)
{
    cout<<"linked list: ";
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
}
void insert_at_any_position(node *head,int pos,int v)
{
    node* newNode=new node(v);
    node* tmp=head;
    for (int i = 1; i <= pos-1; i++)
    {
        tmp=tmp->next;
    }
    newNode->next=tmp->next;
    tmp->next=newNode;
    cout<<endl<<endl<<"inserted"<<endl;
    
}

int main()
{
    node* head=NULL;
    while (true)
    {
        cout<<"Option 1:insert a tail"<<endl;
        cout<<"OPtion 2:Ptint linked list"<<endl;
        cout<<"Option 3:Insert any position"<<endl;
        cout<<"Option 4:Terminate"<<endl;
    int op;
    cin>>op;
    if(op==1)
    {
        cout<<"insert a value: ";
        int v;
        cin>>v;
        insert_at_tail(head,v);
    }else if(op==2)
    {
        print_linked_list(head);
    }else if(op==3)
    {
        int pos,val;
        cout<<"enter the position:";
        cin>>pos;
        cout<<endl<<"enter the value:";
        cin>>val;
        cout<<endl;
        insert_at_any_position(head,pos,val);
    }
    else if(op==4)
    {
        break;
    }
    
    }
    
    return 0;
}