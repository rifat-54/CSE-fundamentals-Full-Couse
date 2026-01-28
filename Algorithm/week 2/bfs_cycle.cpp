#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
vector<int> arry[N];
bool visit[N];
int parent[N];
int ans;

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visit[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : arry[par])
        {
            if (visit[child] == true && parent[par] != child)
            {
                ans = true;
            }
            if (visit[child] == false)
            {
                q.push(child);
                visit[child] = true;
                parent[child] = par;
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

    memset(visit, false, sizeof(visit));
    memset(parent, -1, sizeof(parent));
    ans = false;
    for (int i = 0; i < n; i++)
    {
        if (visit[i] == false)
        {
            bfs(i);
        }
    }
    if(ans) cout<<"cycle found";
    else cout<<"NOt found";

    return 0;
}