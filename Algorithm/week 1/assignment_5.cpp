#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool visit[10005][10005];
char a[10005][10005];
int m, n;
bool valid(int i, int j)
{
    if (i < 0 || i >= m || j < 0 || j >= n)
        return false;
    return true;
}

vector<int>ans;
 int countr=0;
void dfs(int si, int sj)
{
   
    countr++;
    
    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) == true && visit[ci][cj] == false && a[ci][cj] == '.')
        {
            dfs(ci, cj);
        }
    }
    
}

int main()
{
    ans.clear();
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> m >> n;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {

            cin >> a[i][j];
        }
    }

    memset(visit, false, sizeof(visit));
   
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {

            if (visit[i][j] == false && a[i][j]=='.')
            {
                dfs(i,j);
                ans.push_back(countr);
                countr=0;
                
            }
        }
    }
    if(ans.empty())
    {
        cout<<0;
        return 0;
    }
    sort(ans.begin(),ans.end());
    for(int val:ans)
    {
        cout<<val<<" ";
    }
   
    return 0;
}