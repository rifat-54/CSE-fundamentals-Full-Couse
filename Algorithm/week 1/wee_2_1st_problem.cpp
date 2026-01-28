#include<bits/stdc++.h>
using namespace std;
bool visit[10001];
vector<int> ary[100001];
int ctn=0;
void dfs(int src)
{
    visit[src]=true;
    ctn++;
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
    int src;
    cin>>src;
    dfs(src);
    cout<<ctn;
    return 0;
}