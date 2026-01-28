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

void insert_at_value(node*& head)
{
    cout<<"input the value:";
    while (true)
    {
        
        int val;
     cin>>val;
    
        if(val==-1)
        {

            break;
        }
         
    
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    node* tmp=head;
    while(tmp->next!=NULL)
    {
        tmp=tmp->next;
    }
    tmp->next=newNode;
    }
    
   cout<<endl;

}

void print_linked_list(node*head)
{
    int ctn=0;
    node*tmp=head;
    cout<<endl<<"Linked list: ";
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
        ctn++;
    }
    cout<<endl<<"total list:"<<ctn<<endl;

}

void insert_at_any_position(node*&head)
{
    cout<<"enter the pos and value:";
    int pos,val;
    cin>>pos>>val;
    cout<<endl;
    node*tmp=head;
    node* newNode=new node(val);
    if(head==NULL)
    {
        head=newNode;
        return;
    }
    if(pos==0)
    {
        newNode->next=head;
        head=newNode;
        return;
    }
    
    for(int i=1;i<pos-1;i++)
    {
        if(tmp==NULL)
        {
            cout<<"invilid index"<<endl;
            return;
        }
        tmp=tmp->next;
    }
    newNode->next=tmp->next;
    tmp->next=newNode;
    
}

void delete_head(node*&head)
{
    if(head==NULL)
    {
        cout<<"Sorry has no element"<<endl<<endl;
        return;
    }
    node* deleteNode=head;
    head=head->next;
    delete deleteNode;
    return;
}

void delete_tail(node*&head)
{
    if(head==NULL)
    {
        cout<<"Sorry has no element"<<endl<<endl;
        return;
    }
    else if(head->next==NULL)
    {
        delete head;
        head=NULL;
        return;
    }else
    {
         node* tmp=head;
    while (tmp->next->next!=NULL)
    {
        tmp=tmp->next;
    }
    node* deleteNode=tmp->next;
    delete deleteNode;
    tmp->next=NULL;
    return; 
    }
   
}

void delete_at_any_position(node*&head)
{
    if(head==NULL)
    {
        cout<<"Sorry has no element"<<endl<<endl;
        return;
    }
    cout<<"Enter the positon:";
    int pos;
    cin>>pos;
    cout<<endl;
    if(pos==0 || pos==1)
    {
        node* deleteNode=head;
        head=head->next;
        delete deleteNode;
        return;

    }
    node* tmp=head;
    for (int  i = 1; i < pos-1; i++)
    {
        tmp=tmp->next;
        if(tmp->next==NULL)
        {
            cout<<"Invilid Index"<<endl<<endl;
            return;
        }
        if(tmp->next->next==NULL)
        {
            node* deleteNode=tmp->next;
            tmp->next=NULL;
            delete deleteNode;
            return;
        }
    }
    node * deleteNode=tmp->next;
    tmp->next=tmp->next->next;
    delete deleteNode;
    return;
    
    
}

int main()
{
    cout<<endl;
    node*head=NULL;
    // int *ctn=new int(0);


    
    while (true)
    {
        cout<<"Option 1: insert"<<endl;
    cout<<"Option 2:insert any position"<<endl;
    cout<<"Option 3:Delete at head"<<endl;
    cout<<"Option 4:Delete at tail"<<endl;
    cout<<"Option 5:Delate any positon"<<endl;
    cout<<"Option 6:Print linked list:"<<endl;
    cout<<"Option 7:Terminate"<<endl;

         int op;
         cin>>op;
         if(op==1)
         {
            insert_at_value(head);
         }else if(op==2)
         {
            insert_at_any_position(head);
         }else if(op==3)
         {
            delete_head(head);
         }else if(op==4)
         {
            delete_tail(head);
         }else if(op==5)
         {
            delete_at_any_position(head);
         }else if(op==6)
         {
            print_linked_list(head);
         }
         else if(op==7)
         {
            break;
         }

        
        
         
    }
    
    cout<<endl;
    return 0;
}