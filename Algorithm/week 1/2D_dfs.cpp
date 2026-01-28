#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool visit[20][20];
char a[20][20];
int m,n;
bool valid(int i, int j)
{
    if (i < 0 || i > m || j < 0 || j > n)
        return false;
    return true;
}
void dfs(int si, int sj)
{
    // cout << si << " " << sj << endl;
    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci,cj) == true && visit[ci][cj] == false)
        {
            dfs(ci, cj);
            // visit[ci][cj]=true;
        }
    }
}

int main()
{
    
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {

            cin >> a[i][j];
        }
    }
    memset(visit,false,sizeof(visit));
    // int si,sj;
    // cin>>si>>sj;
    dfs(0,0);
    cout<<visit[1][3];

    return 0;
}