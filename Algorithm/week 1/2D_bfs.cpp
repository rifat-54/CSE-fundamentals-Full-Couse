#include <bits/stdc++.h>
using namespace std;
// char a[20][20];
int m, n;
int lavel[20][20];
bool visit[20][20];
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i,int j)
{
    if(i<0 || i>=m || j<0 || j>=n)
    return false;
    return true;
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    lavel[si][sj] = 0;
    visit[si][sj] = true;
    while (!q.empty())
    {
        pair<int, int> pr = q.front();
        q.pop();
        int a=pr.first;
        int b=pr.second;
        for (int i = 0; i < 4; i++)
        {

            int ci = a + d[i].first;
            int cj = b + d[i].second;
            if (valid(ci, cj) == true && visit[ci][cj] == false)
            {
                q.push({ci,cj});
                visit[ci][cj]=true;
                lavel[ci][cj]=lavel[a][b]+1;
            }
        }
    }
}

int main()
{
    cin >> m >> n;
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cin >> a[i][j];
    //     }
    // }

    memset(lavel, -1, sizeof(lavel));
    memset(visit, false, sizeof(visit));
    int si, sj;
    cin >> si >> sj;
    bfs(si, sj);
    cout<<lavel[2][3]<<endl;
    return 0;
}