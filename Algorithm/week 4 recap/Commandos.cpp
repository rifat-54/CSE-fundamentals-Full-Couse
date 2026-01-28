#include <bits/stdc++.h>
using namespace std;
const int N = 105;
bool visit[N];
int dis_src[N];
int dis_drc[N];
vector<int> v[N];
void bfs(int src, int track)
{
    queue<int> q;
    q.push(src);
    if (track == 1)

        dis_src[src] = 0;
    else
        dis_drc[src] = 0;

    visit[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : v[par])
        {
            if (!visit[child])
            {
                q.push(child);
                visit[child] = true;
                if (track == 1)

                    dis_src[child] = dis_src[par]+1;
                else
                    dis_drc[child] = dis_drc[par]+1;

                
            }
        }
    }
}
int main()
{
    int t;
    cin >> t;
    int cas = 1;
    while (t--)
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
        memset(visit, false, sizeof(visit));
        memset(dis_drc, -1, sizeof(dis_drc));
        memset(dis_src, -1, sizeof(dis_src));
        int s, d;
        cin >> s >> d;
        bfs(s, 1);
        memset(visit, false, sizeof(visit));

        bfs(d, 2);
        int mx = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            int cost = dis_drc[i] + dis_src[i];
            mx = max(mx, cost);
        }
        cout << "Case " << cas++ << ": " << mx << endl;
        for (int i = 0; i < n; i++)
        {
            v[i].clear();
        }
        
    }

    return 0;
}