#include <bits/stdc++.h>
using namespace std;
vector<int> ary[100001];
bool visit[100001];
int countr=0;
void dfs(int src)
{
    countr++;
    visit[src] = true;
    for (int child : ary[src])
    {
        if (visit[child] == false)
        {
            dfs(child);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int u, v;
        cin >> u >> v;
        ary[u].push_back(v);
        ary[v].push_back(u);
    }
    memset(visit, false, sizeof(visit));
    int ctn = 0;
    vector<int>v;
    for (int i = 0; i < n; i++)
    {
        if (visit[i] == false)
        {
            dfs(i);
            v.push_back(countr);
            countr=0;
        }
    }
    sort(v.begin(),v.end());
    for(int val:v)
    {
        cout<<val<<" ";
    }
    int i=10;
    return 0;
}
