#include<bits/stdc++.h>
using namespace std;
int main()
{
   stack<char>st;
   stack<char>st1;
   int n;
   cin>>n;
    getchar();
   for (int i = 0; i < n; i++)
   {
       
        string s;
        cin>>s;
        for(char c:s)
        {
            if(c=='0')
            {
                st.push(c);
            }else{
                st1.push(c);
            }
        }
        if(st.size()!=st1.size())
        {
            cout<<"NO"<<endl;
        }else
        {
            cout<<"YES"<<endl;
        }

        while (!st.empty())
        {
            st.pop();

        }
         while (!st1.empty())
        {
            st1.pop();
        }
        
       
   }
   

   
    
    return 0;
}