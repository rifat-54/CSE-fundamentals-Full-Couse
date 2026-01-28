#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool visit[10005][10005];
char a[10005][10005];
int m, n;
bool valid(int i, int j)
{
    if (i < 0 || i >= m || j < 0 || j >=n)
        return false;
    return true;
}
void dfs(int si, int sj)
{

    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) == true && visit[ci][cj] == false && a[ci][cj] !='#')
        {
            dfs(ci, cj);
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
cin.tie(NULL);

    cin >> m >> n;
    int si, sj, di, dj;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {

            cin >> a[i][j];
            if (a[i][j] == 'A')
            {
                si = i;
                sj = j;
            }
            if (a[i][j] == 'B')
            {
                di = i;
                dj = j;
            }
        }
    }

    memset(visit, false, sizeof(visit));

    dfs(si, sj);

    if (visit[di][dj] == true)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}