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

void insert_value(node* &head,int val)
{
   
    node *newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    node*tmp=head;

    while(tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
   
}

int count(node*head)
{
    int ctn=0;
    node * tmp=head;
    while (tmp!=NULL)
    {
        tmp=tmp->next;
        ctn++;
    }
    return ctn;
}

    void print_middle(node*head,int ctn)
    {
        node* tmp=head;
        if(ctn%2!=0)
        {
            for (int i = 0; i < ctn/2; i++)
            {
                tmp=tmp->next;
            }
            cout<<tmp->val<<" ";
        }else
        {
            for (int i = 0; i < (ctn/2)-1; i++)
            {
                tmp=tmp->next;
            }
            cout<<tmp->val<<" "<<tmp->next->val;
            
        }
    }

int main()
{
    node* head=NULL;
    while(true)
    {
        int val;
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_value(head,val);
    }
    int ctn=count(head);
    print_middle(head,ctn);

    return 0;
}