#include <bits/stdc++.h>
using namespace std;
int n, m;
const int N = 30;
bool visit[N][N];
char grid[N][N];
int ctn;
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool valid(int ci, int cj)
{
    if (ci >= 0 && ci < n && cj >= 0 && cj < m)
        return true;
    else
        return false;
}
void dfs(int si, int sj)
{
    visit[si][sj] = true;
    ctn++;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) && !visit[ci][cj] && grid[ci][cj] != '#')
        {
            dfs(ci, cj);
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
        ctn = 0;
        cin >> m >> n;
        int si, sj;
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> grid[i][j];
                if (grid[i][j] == '@')
                {
                    si = i;
                    sj = j;
                }
            }

            
        }
        memset(visit, false, sizeof(visit));
        dfs(si, sj);

        cout << "Case "<<cas++<< ": "<< ctn << endl;
        // cout << cas++ << endl;
    }

    return 0;
}