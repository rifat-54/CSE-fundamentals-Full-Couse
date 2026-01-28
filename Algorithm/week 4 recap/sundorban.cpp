#include<bits/stdc++.h>
using namespace std;
int n;
char grid[50][50];
int visit[50][50];
int dis[50][50];
vector<pair<int,int> >d;
bool valid(int ci,int cj)
{
    if(ci>=0 && ci<n && cj>=0 && cj<n)  return true;
    else return false;
}

void bfs(int si,int sj)
{
    queue<pair<int,int> >q;
    q.push({si,sj});
    dis[si][sj]=0;
    visit[si][sj]=true;
    while (!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();
        for (int i = 0; i < 4; i++)
        {
            int ci=d[i].first+par.first;
            int cj=d[i].second+par.second;
            if(valid(ci,cj)&& !visit[ci][cj] && grid[ci][cj]!='T')
            {
                q.push({ci,cj});
                dis[ci][cj]=dis[par.first][par.second]+1;
                visit[ci][cj]=true;
            }
        }
        

    }
    
}

int main()
{
    d.push_back({0,1});
    d.push_back({0,-1});
    d.push_back({1,0});
    d.push_back({-1,0});
    while (cin>>n)
    {
        int si,sj,di,dj;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin>>grid[i][j];
                if(grid[i][j]=='S')
                {
                    si=i;
                    sj=j;
                }
                if(grid[i][j]=='E')
                {
                    di=i;
                    dj=j;
                }
            }
            
        }

        memset(dis,-1,sizeof(dis));
        memset(visit,false,sizeof(visit));
        bfs(si,sj);
        cout<<dis[di][dj]<<endl;
        
    }
    
    
    return 0;
}