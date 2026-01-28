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

int main()
{
    node* head=NULL;
    while (true)
    {
        cout<<"Option 1:insert a tail"<<endl;
        cout<<"OPtion 2:Ptint linked list"<<endl;
        cout<<"Option 3:Terminate"<<endl;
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
        break;
    }
    
    }
    
    return 0;
}