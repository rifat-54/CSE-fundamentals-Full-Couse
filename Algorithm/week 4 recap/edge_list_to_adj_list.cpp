#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<pair<int,int>>v[n];
   while (e--)
   {
    int a,b,c;
    cin>>a>>b>>c;
    v[a].push_back({b,c});

   }
   
    



   for (int i = 0; i < n; i++)
    {
        cout<<i<<"--> ";
        for(pair<int,int>p:v[i])
        {
            int node=p.first;
            int cost=p.second;
            cout<<"{ "<<node<<" , "<<cost<<" } ";
        }
        cout<<endl;
    } 
    return 0;
}