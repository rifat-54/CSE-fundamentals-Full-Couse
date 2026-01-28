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
     tail=newNode;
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
            break;
        
        insert_node_tail(head,tail,val);
    }
    
    list<int>mylist;
    node*tmp=head;
    while (tmp!=NULL)
    {
        mylist.push_back(tmp->val);
        tmp=tmp->next;
    }
    mylist.sort();
    mylist.unique();

    for(int val:mylist)
    {
        cout<<val<<" ";
    }
    
    return 0;
}