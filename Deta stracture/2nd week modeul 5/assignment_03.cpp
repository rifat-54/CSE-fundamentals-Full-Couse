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

void insert_node(node*&head,node*&tail ,int val)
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

void insert_node_1(node*&head1,node*&tail1,int val)
{
    node * newNode=new node(val);
    if(head1==NULL)
    {
        head1=newNode;
        tail1=newNode;
        return;
    }

    tail1->next=newNode;
    tail1=newNode;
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
int size_node1(node* head1)
{
    int count=0;
    node* tmp=head1;
    while (tmp!=NULL)
    {
        count++;
        tmp=tmp->next;
    }
    return count;
}

int main()
{
    node* head=NULL;
    node* tail=NULL;

    node*head1=NULL;
    node*tail1=NULL;
    for (int i = 0; i < 2; i++)
    {
        int val;
        while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        if(i==0)    insert_node(head,tail,val);
        else    insert_node_1(head1,tail1,val);
        
    }
    }
    
    if(size_node(head)!=size_node1(head1))
    {
        cout<<"NO";
        return 0;
    }
    
    node*tmp=head;
    node*tmp1=head1;

    for (int i = 0; i < size_node(head); i++)
    {
        if(tmp->val!=tmp1->val)
        {
            cout<<"NO";
            return 0;
        }
        tmp=tmp->next;
        tmp1=tmp1->next;
    }
    cout<<"YES";
    
    
    
    return 0;
}