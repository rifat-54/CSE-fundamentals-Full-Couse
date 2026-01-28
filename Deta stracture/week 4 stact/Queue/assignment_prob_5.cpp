#include<bits/stdc++.h>
using namespace std;
int main()
{
//    stack<char>st;
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
       stack<char>st;
        string s;
        cin>>s;
        //  getchar();
        for(char c:s)
        {
            if(c=='0')
            {
                st.push(c);
            }else
            {
                if(!st.empty())
                {
                    if(st.top()=='0')
                        st.pop();
                }else
                {
                    st.push(c);
                }
            }
        }

        if(st.empty())
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;

        
   }

   
    
    return 0;
}