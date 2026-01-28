#include <bits/stdc++.h>
using namespace std;
vector<int> v[1005];
bool visit[1005];
int lavel[1005];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    lavel[src]=0;
    while (!q.empty())
    {
        int pr=q.front();
        q.pop();
        cout<<pr<<endl;
        for(int child:v[pr])
        {
            if(visit[child]==false)
            {
                q.push(child);
                visit[child]=true;
                lavel[child]=lavel[pr]+1;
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
        v[a].push_back(b);
        v[b].push_back(a);
    }
    int src;
    cin>>src;
    memset(visit,false,sizeof(visit));
    memset(lavel,-1,sizeof(lavel));
    bfs(src);

    for (int i = 0; i < n; i++)
    {
        cout<<i<<" "<<lavel[i]<<endl;
    }
    
    return 0;
}