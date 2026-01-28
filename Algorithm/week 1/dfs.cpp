#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> ary[N];
bool visit[N];

void dfs(int src)
{
    cout<<src<<endl;
    visit[src]=true;
    for(int child:ary[src])
    {
        if(!visit[child])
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
   dfs(0);
    
    return 0;
}