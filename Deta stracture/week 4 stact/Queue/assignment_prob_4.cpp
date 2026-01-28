#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    queue<string>q;
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
        int a;
        cin>>a;
        if(a==0)
        {
            string s;
            cin>>s;
            q.push(s);
        }else
        {
            if(q.empty())
            {
                cout<<"Invalid"<<endl;
            }else
            {
                cout<<q.front()<<endl;
                q.pop();
            }
        }

   }
    
    return 0;
}