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
    node* tmp;
    while (tmp!=NULL)
    {
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl<<endl;
}

void palindrome(node*head)
{
    vector<int> v;
    node* tmp=head;
    while (tmp!=NULL)
    {
        v.push_back(tmp->val);
        tmp=tmp->next;
    }

    vector<int>r;
    r=v;
    
    reverse(r.begin(),r.end());
    if(r==v) cout<<"YES";
    else cout<<"NO";
    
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
    
    palindrome(head);
    // print_linked_list(head);
    return 0;
}