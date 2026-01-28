#include <bits/stdc++.h>
using namespace std;
const int N = 100;
int n, m;
char grid[N][N];
bool visit[N][N];
pair<int,int>parent[N][N];
// int parent[N][N];
// map<pair<int,int>,pair<int,int>> parent;

vector<pair<int,int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

// vector<pair<int, int>> d = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

bool valid(int ci, int cj)
{
    if (ci >= 0 && ci < n && cj >= 0 && cj < m)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    visit[si][sj] = true;
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int a=par.first;
        int b=par.second;

        for (int i = 0; i <4; i++)
        {
            int ci =d[i].first+a;
            int cj =d[i].second+b;
            if(valid(ci,cj)==true && visit[ci][cj]==false && grid[ci][cj]!='#')
            {
                q.push({ci,cj});
                visit[ci][cj]=true;
                parent[ci][cj]={a,b};
            }
        }
    }
}

int main()
{
    cin >> n >> m;
    int si,sj,di,dj;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if(grid[i][j]=='A')
            {
                si=i;
                sj=j;
            }
            if(grid[i][j]=='B')
            {
                di=i;
                dj=j;
            }
        }
    }

    // cout<<si<<" "<<sj<<endl<<di<<" "<<dj<<endl;

    memset(visit, false, sizeof(visit));
    
    bfs(si,sj);
    if(visit[di][dj])
    {
        int xi=di;
        int xj=dj;
        while (true)
        {
           int nxi=parent[xi][xj].first;
           int nxj=parent[xi][xj].second;
           xi=nxi;
           xj=nxj;
           if(grid[xi][xj]=='A')
           {
            break;
           }
            grid[xi][xj]='X';
            
           
        }
        
    }

   for (int i = 0; i < n; i++)
   {
    for (int j = 0; j < m; j++)
    {
        cout<<grid[i][j];
    }
    cout<<endl;
    
   }
   
    

    return 0;
}