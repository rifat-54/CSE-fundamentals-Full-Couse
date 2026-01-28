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

void search_node(node*head,int x)
{
    int count=0;
    node*tmp=head;

    while (tmp!=NULL)
    {
        if(tmp->val==x)
        {
            cout<<count<<endl;
            return;
        }
        count++;
        tmp=tmp->next;
    }
    cout<<"-1"<<endl;
}
int main()
{
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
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
        
        int x;
        cin>>x;
        search_node(head,x);
        
    }   
    return 0;
}