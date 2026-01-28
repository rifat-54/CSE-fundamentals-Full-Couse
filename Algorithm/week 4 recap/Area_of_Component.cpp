#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 5;
char grid[N][N];
bool visit[N][N];
int n,m;
int ctn;
vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
bool valid(int ci, int cj)
{
    if (ci >= 0 && ci < n && cj >= 0 && cj < m)
        return true;
    else
        return false;
}

void dfs(int si, int sj)
{
    ctn++;
    // cout<<" count "<<ctn<<endl;
    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) && !visit[ci][cj] && grid[ci][cj] != '-')
        {
            dfs(ci, cj);
        }
    }
}

int main()
{

    // int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {

            cin >> grid[i][j];
        }
    }

    

    memset(visit,false,sizeof(visit));
    int mx=INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(visit[i][j]==false && grid[i][j]!='-')
            {
                ctn=0;
                dfs(i,j);
                mx=min(mx,ctn);
            }
        }
    }
    if(mx==INT_MAX)
    {
        cout<<-1;
    }else
       cout<<mx<<endl;

    return 0;
}