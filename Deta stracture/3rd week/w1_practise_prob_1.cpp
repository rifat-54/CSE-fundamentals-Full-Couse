#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node*next;
        node*prev;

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
// void insert_node_tail_1(node*&head1,node*&tail1,int val)
// {
//     node* newNode=new node(val);
//     if(head1==NULL)
//     {
//         head1=newNode;
//         tail1=newNode;
//         return;
//     }
//     tail1->next=newNode;
//     newNode->prev=tail1;
//     tail1=newNode;
// }

int size_node(node*head)
{
    int ctn=0;
    node*tmp=head;
    while (tmp!=NULL)
    {
        ctn++;
        tmp=tmp->next;
    }
    
    return ctn;
}
// int size_node_1(node*head1)
// {
//     int ctn=0;
//     node*tmp=head1;
//     while (tmp!=NULL)
//     {
//         ctn++;
//         tmp=tmp->next;
//     }
    
//     return ctn;
// }

void check_same(node* head,node* head1)
{
    node*tmp=head;
    node* tmp1=head1;
    while (tmp!=NULL)
    {
        if(tmp->val!=tmp1->val)
            {
                cout<<"NO";
                return;
            }
            tmp=tmp->next;
            tmp1=tmp1->next;
    }
    cout<<"YES";
}

int main()
{

    node* head=NULL;
    node* tail=NULL;

    node* head1=NULL;
    node* tail1=NULL;

    int val;
    
    while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        
        insert_node_tail(head,tail,val);
    }

    while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        
        insert_node_tail(head1,tail1,val);
    }
    
    if(size_node(head)!=size_node(head1))
    {
        cout<<"NO";
        
    }else{
        check_same(head,head1);
    }
    
    
    
    return 0;
}