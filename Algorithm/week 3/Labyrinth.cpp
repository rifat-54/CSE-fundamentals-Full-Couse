#include <bits/stdc++.h>
using namespace std;
const int N = 1005;
int n, m;
char grid[N][N];
int dis[N][N];
pair<int, int> parent[N][N];
bool visit[N][N];

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
bool valid(int i, int j)
{
    if (i >= 0 && i < n && j >= 0 && j < m)
        return true;
    else
        return false;
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    visit[si][sj] = true;
    dis[si][sj] = 0;
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int a = par.first;
        int b = par.second;
        for (int i = 0; i < 4; i++)
        {
            int ci = a + d[i].first;
            int cj = b + d[i].second;
            if (valid(ci, cj) == true && visit[ci][cj] == false && grid[ci][cj] != '#')
            {
                q.push({ci, cj});
                visit[ci][cj] = true;
                dis[ci][cj] = dis[a][b] + 1;
                parent[ci][cj] = {a, b};
            }
        }
    }
}

int main()
{
    int si, sj, di, dj;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
            {
                si = i;
                sj = j;
            }
            if (grid[i][j] == 'B')
            {
                di = i;
                dj = j;
            }
        }
    }

    memset(dis, 0, sizeof(dis));
    memset(visit, false, sizeof(visit));
    memset(parent, -1, sizeof(parent));
    bfs(si, sj);

    if (visit[di][dj])
    {
        cout << "YES" << endl;
        cout << dis[di][dj] << endl;
        pair<int, int> p;
        vector<pair<int, int>> path;
        p = {di, dj};

        while (!(p.first == si && p.second == sj))
        {
            path.push_back(p);
            p = parent[p.first][p.second];
        }
        path.push_back({si, sj});
        reverse(path.begin(), path.end());
        string ans = "";
        for (int i = 1; i < path.size(); i++)
        {
            if (path[i - 1].first == path[i].first)
            {
                if (path[i - 1].second + 1 == path[i].second)
                    ans += "R";
                else
                    ans += "L";
            }
            else
            {
                if (path[i - 1].first + 1 == path[i].first)
                    ans += "D";
                else
                    ans += "U";
            }
        }
        cout << ans << endl;
    
}
else
{
    cout << "NO" << endl;
}

return 0;
}