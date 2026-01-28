#include <bits/stdc++.h>
using namespace std;

int m, n;
int dis[200][200];
bool visit[200][200];
vector<pair<int, int>> d = {{1, 2}, {-1, 2}, {-1, -2}, {1, -2},{2, -1}, {2, 1}, {-2, 1}, {-2, -1}};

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
    dis[si][sj] = 0;
    visit[si][sj] = true;
    while (!q.empty())
    {
        pair<int, int> pr = q.front();
        q.pop();
        int a=pr.first;
        int b=pr.second;
        for (int i = 0; i < 8; i++)
        {

            int ci = a + d[i].first;
            int cj = b + d[i].second;
            if (valid(ci, cj) == true && visit[ci][cj] == false)
            {
                q.push({ci,cj});
                visit[ci][cj]=true;
                dis[ci][cj]=dis[a][b]+1;
            }
        }
    }
}

int main()
{
    

     int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin>>m>>n;
        memset(visit, false, sizeof(visit));
        memset(dis,-1,sizeof(dis));
        
        
        int si,sj,di,dj;
        cin>>si>>sj>>di>>dj;

        bfs(si,sj);
        
        cout<<dis[di][dj]<<endl;
    }


    return 0;
}