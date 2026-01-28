#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> d = {{1, 2}, {-1, 2}, {-1, -2}, {1, -2},{2, -1}, {2, 1}, {-2, 1}, {-2, -1}};
bool visit[20][20];
int dis[20][20];
int m, n;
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
    for (int i = 0; i < 8; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) == true && visit[ci][cj] == false)
        {
            dfs(ci, cj);
            // visit[ci][cj]=true;
        }
    }
}

int main()
{

    n = 8;
    m = 8;
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        memset(visit, false, sizeof(visit));
        memset(dis,-1,sizeof(dis));
        string sr,ds;
        cin>>sr>>ds;
        int si,sj,di,dj;
        si=sr[0]-'a';
        sj=sr[1]-'1';
        di=ds[0]-'a';
        dj=ds[1]-'1';

        dfs(si,sj);
        cout<<dis[di][dj]<<endl;
    }


    return 0;
}