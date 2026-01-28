#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
     string val;
     node* next;
     node* prev;

    node(string val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

void insert_at_tail(node*& head,node*&tail,string val)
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

void visit_node(node* head,node*&tail,string data)
{
    node* tmp=head;
    while (tmp!=NULL)
    {
        if(tmp->val==data)
        {
            tail=tmp;
            cout<<tail->val<<endl;
            return;
        }
        tmp=tmp->next;
    }
    cout<<"Not Available"<<endl;
}

void next_node(node*&tail)
{
    if(tail->next!=NULL)
    {
        
        cout<<tail->next->val<<endl;
        tail=tail->next;

    }else
    {
        cout<<"Not Available"<<endl;
    }
    
}

void prev_node(node*&tail)
{
    if(tail->prev!=NULL)
    {
       
        cout<<tail->prev->val<<endl;
         tail=tail->prev;

    }else
    {
        cout<<"Not Available"<<endl;
    }
    
}

int main()
{
    node*head=NULL;
    node* tail=NULL;
    string val;
    while (true)
    {
        cin>>val;
        if(val=="end")
        {
            break;
        }
        insert_at_tail(head,tail,val);
        
    }
    
    int q;
    cin>>q;
    for (int i = 0; i < q; i++)
    {
         
         string a,b;
         cin>>a;
        
         if(a=="visit")
         {
            cin>>b;
            visit_node(head,tail,b);
         }else if(a=="next")
         {
            next_node(tail);
         }else
         {
            prev_node(tail);
         }
         
    }
    
    
    return 0;
}