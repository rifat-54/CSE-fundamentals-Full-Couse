#include<bits/stdc++.h>
using namespace std;
class node
{
    public:
        int val;
        node*next;
        node*prev;

    node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};



void print_dubly_list(node* head)
{
    cout<<"L -> ";
    node* tmp=head;
        while (tmp!=NULL)
        {
             cout<<tmp->val<<" ";
             tmp=tmp->next;
        }
        cout<<endl;
}

int size_node(node*head)
{
    int ctn=0;
    node*tmp=head;
    while (tmp!=NULL)
    {
        ctn++;
        tmp=tmp->next;
    }
    return ctn;
    
}
void insert_any_position(node*&head,node*&tail,int pos,int val)
{
    node* newNode=new node(val);
    if(pos==0)
    {
        if(head==NULL)
        {
            head=newNode;
            tail=newNode;
            return;
        }
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
        return;
    }
    node*tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
    }
    if(tmp->next==NULL)
    {
        tmp->next=newNode;
        newNode->prev=tmp;
        tail=newNode;
        return;
    }
    newNode->next=tmp->next;
    tmp->next->prev=newNode;
    tmp->next=newNode;
    newNode->prev=tmp;

    
    
}

void reverse_print(node* tail)
{
    node* tmp=tail;
    cout<<"R -> ";
    while(tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->prev;
    }
    cout<<endl;
}

int main()
{

    node* head=NULL;
    node* tail=NULL;

    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
         int pos,val;
         cin>>pos>>val;
         if(pos>size_node(head))
         {
            cout<<"Invalid"<<endl;
         }else
         {
            insert_any_position(head,tail,pos,val);
            print_dubly_list(head);
            reverse_print(tail);
         }
         
        
         

         
         

    }
    
   
    
    
    return 0;
}