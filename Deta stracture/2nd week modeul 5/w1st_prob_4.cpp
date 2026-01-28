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

void insert_at_tail(node*&head,int val)
{
    node* newNode=new node(val);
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

int insert_at_any_position(node*& head,int pos,int val)
{
    node* newNode=new node(val);
    if(pos==0)
    {
        newNode->next=head;
        head=newNode;
        return 0;
    }
    node* tmp=head;
    for (int i = 0; i < pos-1; i++)
    {
        tmp=tmp->next;
        if(tmp==NULL)
        {
            cout<<"Invalid"<<endl;
            return 1;
        }
        
    }
    newNode->next=tmp->next;
    tmp->next=newNode;

    
    return 10;
    // print_linked_list(head);
    

}
void print_linked_list(node*head)
{
    node*tmp=head;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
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
         insert_at_tail(head,val);
    }
    int q;
    cin>>q;
    for (int i = 0; i < q; i++)
    {
        int pos,val;
        cin>>pos>>val;
       int ans=insert_at_any_position(head,pos,val);
       if(ans==1)
       {
        continue;
       }else
       {
        print_linked_list(head);
       }
        
    }
    
    
    return 0;
}