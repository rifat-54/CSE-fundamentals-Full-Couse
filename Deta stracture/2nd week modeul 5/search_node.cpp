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

void search_node(node* head)
{
    int v;
    cin>>v;

    node* tmp=head;
    while (tmp!=NULL)
    {
        if(tmp->val==v)
        {
            cout<<"YES";
            return;
        }
        tmp=tmp->next;
    }
    cout<<"NO";
    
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
    
    
    
    search_node(head);
    return 0;
}