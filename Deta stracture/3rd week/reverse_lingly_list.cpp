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

void print_list(node* head)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    
}

void reverse_node(node*& head,node* cur)
{
    if(cur->next==NULL)
    {
        head=cur;
        return;
    }
    reverse_node(head,cur->next);
    cur->next->next=cur;
    cur->next=NULL;
}


int main()
{
    node* head=new node(10);
    node* a=new node(20);
    node* b=new node(30);
    head->next=a;
    a->next=b;

    reverse_node(head,head);
    print_list(head);
    return 0;
}