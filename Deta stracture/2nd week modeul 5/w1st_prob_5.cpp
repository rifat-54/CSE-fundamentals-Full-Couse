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

void insert_at_any_position(node*& head,int val)
{
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;

    }

    node* tmp=head;
    while (tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
    
}

bool determine(node*head)
{
    
    node*tmp=head;
    while (tmp->next!=NULL)

    {
       
        if(tmp->val>tmp->next->val)
        {
            
            return false;
        }
         tmp=tmp->next;
    }
    return true;
}
int main()
{
    node* head=NULL;
    while (true)
    {
        int val;
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_at_any_position(head,val);
    }

    int ans=determine(head);
    if(ans==false) 
    {
        cout<<"NO";
    }
    
    else 
        {
            cout<<"YES";
        }

        
    return 0;
}