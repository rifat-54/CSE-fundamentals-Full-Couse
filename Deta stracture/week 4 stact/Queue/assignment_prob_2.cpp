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
    int top()
    {
        return l.back();
    }
    void pop()
    {
        l.pop_back();
    }
};

class Quere
{
    public:

        list<int>l;

        void push1(int val)
        {
            l.push_back(val);
        }

        int front()
        {
            return l.front();
        }
        void pop1()
        {
            l.pop_front();
        }
};

int main()
{
    myStack st;
    Quere q;
   int n,m;
   cin>>n>>m;
   bool falg=true;
   if(m!=n)  falg=false;
  
   for (int  i = 0; i < n; i++)
   {
        int x;
        cin>>x;
        st.push(x);
   }
   for (int i = 0; i < m; i++)
   {
        int x;
        cin>>x;
        q.push1(x);
   }
    
   int i=0;
   while (i<n)
   {
        i++;
       if(q.front()!=st.top())
       {
            falg=false;
            break;
       }
       q.pop1();
       st.pop();
   }
   
   if(falg==true)
        cout<<"YES";
    else    
        cout<<"NO";
    
    
    return 0;
}