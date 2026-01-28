#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n,m;
   cin>>n>>m;
   bool falg=true;
   if(m!=n)
   {
     falg=false;
     cout<<"NO";
     return 0;
   }  
   
   stack<int>st;
   queue<int>q;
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
        q.push(x);
   }
    
   
   while (!q.empty())
   {
       if(q.front()!=st.top())
       {
            falg=false;
            break;
       }
       q.pop();
       st.pop();
   }
   
   if(falg==true)
        cout<<"YES";
    else    
        cout<<"NO";
    
    
    return 0;
}