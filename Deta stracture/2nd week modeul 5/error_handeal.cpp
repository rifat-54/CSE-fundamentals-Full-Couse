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
        if(tmp==NULL)
        {
            cout<<"invilid index"<<endl<<endl;
            return;
        }
    }
    newNode->next=tmp->next;
    tmp->next=newNode;
    cout<<endl<<endl<<"inserted"<<endl<<endl;
    
}

void insert_at_head(node*&head,int v)
{
    node* newNode=new node(v);
    newNode->next=head;
    head=newNode;
    cout<<endl<<"inserted at head"<<endl<<endl;
}

void delate_from_position(node* head,int pos)
{
    node*tmp=head;
    for(int i=1;i<=pos-1;i++)
    {
        tmp=tmp->next;
        if(tmp==NULL)
        {
            cout<<"Invilid index"<<endl<<endl;
            return;
        }
    }
    if(tmp->next==NULL)
    {
        cout<<"Invilid index"<<endl<<endl;
            return;
    }
    node * delateNode=tmp->next;
    tmp->next=tmp->next->next;
    delete delateNode;
    cout<<"deleted"<<endl<<endl;
}

void delete_from_head(node*& head)
{
    if(head==NULL)
    {
        cout<<"Head is not availavle"<<endl<<endl;
            return;
    }
    node* delateHead=head;
    head=head->next;
    delete delateHead;
    cout<<"Deleted head"<<endl<<endl;
}

int main()
{
    node* head=NULL;
    while (true)
    {
        cout<<"Option 1:insert a tail"<<endl;
        cout<<"OPtion 2:Ptint linked list"<<endl;
        cout<<"Option 3:Insert any position"<<endl;
        cout<<"Option 4:Insert at head"<<endl;
        cout<<"Option 5:Delate from position"<<endl;
        cout<<"Option 6:Delete head"<<endl;
        cout<<"Option 7:Terminate"<<endl;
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
        if(pos==0)
        {
            insert_at_head(head,val);
        }else
        {
            insert_at_any_position(head,pos,val);
        }
        
    }else if(op==4)
    {
        cout<<"enter the value:";
        int v;
        cin>>v;
        cout<<endl;
        insert_at_head(head,v);
    }else if(op==5)
    {
        cout<<"enter the positon:";
        int pos;
        cin>>pos;
        cout<<endl;
        if(pos==0)
        {
            delete_from_head(head);
        }else
        {
            delate_from_position(head,pos);
        }
        
    }else if(op==6)
    {
        delete_from_head(head);
    }

    else if(op==7)
    {
        break;
    }
    
    }
    cout<<endl<<endl;
    
    return 0;
}