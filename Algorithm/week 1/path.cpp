#include <bits/stdc++.h>
using namespace std;
vector<int>arry[100];
bool visit[1000];
int lavel[1000];
int parent[1000];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    visit[src]=true;
    lavel[src]=0;
    while(!q.empty())
    {
        int pr=q.front();
        q.pop();
        for(int child:arry[pr])
        {
            if(visit[child]==false)
            {
                q.push(child);
                visit[child]=true;
                lavel[child]=lavel[pr]+1;
                parent[child]=pr;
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
        int a, b;
        cin >> a >> b;
        arry[a].push_back(b);
        arry[b].push_back(a);
    }

    memset(visit,false,sizeof(visit));
    memset(parent,-1,sizeof(parent));
    memset(lavel,-1,sizeof(lavel));
    int src,des;
    cin>>src>>des;
    bfs(src);
    vector<int>path;
    int x=des;
    while (x!=-1)
    {
        path.push_back(x);
        x=parent[x];
    }
    reverse(path.begin(),path.end());
    for(int val:path)
    {
        cout<<val<<" ";
    }
    

    return 0;
}