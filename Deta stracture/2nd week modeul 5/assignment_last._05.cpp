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

void print_linked_list(node* head)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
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

void remove_duplicate(node*&head)
{
    node* i=head;
    while (i!=NULL &&i->next!=NULL)
    {
        node*j=i;

        while (j->next!=NULL)
        {
            if(i->val==j->next->val)
            {
                node* deleteNode=j->next;
                j->next=j->next->next;
                delete deleteNode;
            }else
            {
                j=j->next;
            }


            
        }
        
        i=i->next;
    }
    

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
    
    remove_duplicate(head);
    
    print_linked_list(head);
    return 0;
}