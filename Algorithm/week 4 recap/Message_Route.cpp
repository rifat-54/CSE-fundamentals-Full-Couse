#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int>adj[N];
int parent[N];
int dis[N];
bool visit[N];

void bfs(int src)
{
    queue<int>q;
    q.push(src);
    dis[src]=0;
    visit[src]=true;
    while (!q.empty())
    {
        int par=q.front();
        q.pop();
        for(int child:adj[par])
        {
            if(visit[child]==false)
            {
                q.push(child);
                dis[child]=dis[par]+1;
                parent[child]=par;
                visit[child]=true;



            }
        }
    }
    
}
int main()
{
   int n,e;
   cin>>n>>e;
   while (e--)
   {
    int a,b;
    cin>>a>>b;
    adj[a].push_back(b);
    adj[b].push_back(a);

   }

   memset(dis,-1,sizeof(dis));
   memset(parent,-1,sizeof(parent));
   memset(visit,false,sizeof(visit));
   
   bfs(1);
    vector<int>v;
   if(dis[n]==-1)   cout<<"IMPOSSIBLE"<<endl;
    else
    {
        int x=n;
        while (x!=-1)
        {
            v.push_back(x);
            x=parent[x];
        }

        reverse(v.begin(),v.end());
        cout<<v.size()<<endl;
        for(int child:v)
        {
            cout<<child<<" ";
        }
        
    }
    return 0;
}