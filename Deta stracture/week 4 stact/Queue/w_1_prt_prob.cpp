#include<bits/stdc++.h>
using namespace std;
class myStack
{
    public:
        list<int>l;
        
        void push(int val)
        {
            l.push_back(val);
        }
        void pop()
        {
            l.pop_back();
        }
        int size()
        {
           return l.size();
        }
        int front()
        {
            return l.front();
        }
};


int main()
{
    myStack st;

    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin>>val;
        st.push(val);
    }

    myStack st1;
    int m;
    cin>>m;
    for (int i = 0; i < m; i++)
    {
        int x;
        cin>>x;
        st1.push(x);
    }
    
    bool flag=true;
    if(st.size()!=st1.size())
    {
        flag=false;
    }else
    {
        for (int i = 0; i < n; i++)
        {
            if(st.front()!=st1.front())
            {
                flag=false;
            }
        }
        
    }

    if(flag==true)
    {
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

    

    return 0;
}