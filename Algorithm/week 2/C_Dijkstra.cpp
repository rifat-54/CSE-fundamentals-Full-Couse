#include <bits/stdc++.h>
using namespace std;
const long long int N = 1e18;
vector<pair<int, int>> ary[1000005];
long long int dis[1000005];
long long int parent[1000005];
bool visit[1000005];
void dijkstra(int src)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});
    dis[src] = 0;

    while (!pq.empty())
    {
        pair<int, int> par = pq.top();
        pq.pop();
        int parent_node = par.second;
        int parent_cost = par.first;

        visit[parent_node] = true;
        for (pair<int, int> child : ary[parent_node])
        {
            int child_node = child.second;
            int child_cost = child.first;

            if (parent_cost + child_cost < dis[child_node])
            {
                dis[child_node] = parent_cost + child_cost;
                pq.push({dis[child_node], child_node});

                parent[child_node] = parent_node;
            }
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int u, v, w;
        cin >> u >> v >> w;
        ary[u].push_back({w, v});
        ary[v].push_back({w, u});
    }
    // memset(visit, false, sizeof(visit));
    // memset(parent, -1, sizeof(parent));
    // memset(dis,-1,sizeof(dis));
    for (int i = 1; i <= n; i++)
    {
        dis[i] = N;
        parent[i] = -1;
        visit[i] = false;
    }

    dijkstra(1);

    if (visit[n] == false)
    {
        cout << -1;
        return 0;
    }

    int current = n;
    vector<int> path;
    while (true)
    {
        path.push_back(current);
        if (current == 1)
        {
            break;
        }
        current = parent[current];
    }

    reverse(path.begin(), path.end());
    for (int val : path)
    {
        cout << val << " ";
    }

    return 0;
}