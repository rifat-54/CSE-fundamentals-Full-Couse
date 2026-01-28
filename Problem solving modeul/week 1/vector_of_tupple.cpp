#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int n;
   cin>>n;
   vector<tuple<string,int>>v;
   for (int i = 0; i < n; i++)
   {
     string s;
     cin>>s;
     int x;
     cin>>x;
     tuple<string,int>t={s,x};
     
     
     v.push_back(t);

   }
//    for (int i = 0; i < n; i++)
//    {
//      cout<<get<0>(v[i])<<" "<<get<1>(v[i])<<endl;
//    }

    for(auto t:v)
    {
        auto [x,y]=t;
        cout<<x<<" "<<y<<endl;
    }
   
    
     
     
    return 0;
}