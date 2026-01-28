#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
vector<int> adj[N];
bool vis[N];
int dis[N];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    dis[src]=0;
    while (!q.empty())
    {
        int par=q.front();
        q.pop();
        for(int child:adj[par])
        {
            if(vis[child]==false)
            {
                q.push(child);
                vis[child]=true;
                dis[child]=dis[par]+1;
            }
        }
    }
    
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    memset(dis,-1,sizeof(dis));
    int s,d,k;
    cin>>s>>d>>k;
    bfs(s);
    int distent=dis[d];
    if(distent !=-1 && distent<=k*2)
    {
        cout<<"YES";
    }else
    {

    cout<<"NO";
    }

    return 0;
}