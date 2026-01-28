#include <bits/stdc++.h>
using namespace std;
vector<int> arry[100];
int parent[100];
bool visit[100];
int lavel[100];
void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visit[src] = true;
    lavel[src] = 0;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : arry[par])
        {
            if (visit[child] == false)
            {
                q.push(child);
                visit[child] = true;
                parent[child] = par;
                lavel[child] = lavel[par] + 1;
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
        int u, v;
        cin >> u >> v;
        arry[u].push_back(v);
        arry[v].push_back(u);
    }

    int query;
    cin >> query;
    while (query--)
    {
        memset(visit, false, sizeof(visit));
        memset(parent, -1, sizeof(parent));
        memset(lavel, -1, sizeof(lavel));
        int src, des;
        cin >> src >> des;
        bfs(src);
        cout << lavel[des] << endl;
    }

    return 0;
}