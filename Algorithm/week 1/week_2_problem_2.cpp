#include<bits/stdc++.h>
using namespace std;
vector<int> ary[100001];
bool visit[100001];
void dfs(int src)
{
    visit[src]=true;
    for(int child:ary[src])
    {
        if(visit[child]==false)
        {
            dfs(child);
        }
    }
}
 
int main()
{
   int n,e;
   cin>>n>>e;
   while (e--)
   {
        int u,v;
        cin>>u>>v;
        ary[u].push_back(v);
        ary[v].push_back(u);
   }
   memset(visit,false,sizeof(visit));
   int ctn=0;
   for (int i = 0; i < n; i++)
   {
    if(visit[i]==false)
    {
        dfs(i);
        ctn++;
    }
   }
   cout<<ctn;
   
    
    return 0;
}