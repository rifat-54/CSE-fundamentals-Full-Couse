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

void print_linked_list(node* head,int size)
{
    int middle=size/2;
    node* tmp=head;
    
        for (int i = 1; i < middle; i++)
        {
            tmp= tmp->next;
        }
        if(size%2==0)
        {
            cout<<tmp->val<<" "<<tmp->next->val;
        }else
        {
            cout<<tmp->next->val;
        }
    
    
    
    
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

int main()
{
    node* head=NULL;
    node* tail=NULL;

    int val;
    while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_node(head,tail,val);
    }
    
    print_linked_list(head,size_node(head));
   
    
    return 0;
}