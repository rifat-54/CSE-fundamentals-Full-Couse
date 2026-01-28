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
void insert_node_1(node*&head1,node*&tail1 ,int val)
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
int size_node_1(node* head1)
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
    node* head1=NULL;

    node* tail=NULL;
    node* tail1=NULL;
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
        if(i==0)
        {
            insert_node(head,tail,val);
        }else 
        {
            insert_node_1(head1,tail1,val);
        }
        
    }
    }
    
   int size1= size_node(head);
   int size2= size_node_1(head1);
   if(size1==size2)
   {
        cout<<"YES";
   }else 
   {
    cout<<"NO";
   }

    return 0;
}