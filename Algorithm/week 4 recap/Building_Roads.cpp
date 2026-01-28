#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int lavel[N];
int parent[N];
int find(int node)
{
    if (parent[node] == -1)
        return node;
    else
    {
        int leader = find(parent[node]);
        parent[node] = leader;
        return leader;
    }
}
void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        parent[i] = -1;
        lavel[i] = 0;
    }
}

void dsu_by_lavel(int nodeA, int nodeB)
{
    int leaderA = find(nodeA);
    int leaderB = find(nodeB);
    if (lavel[leaderA] > lavel[leaderB])
    {
        parent[leaderB] = leaderA;
    }
    else if (lavel[leaderB] > lavel[leaderA])
    {
        parent[leaderA] = leaderB;
    }
    else
    {
        parent[leaderA] = leaderB;
        lavel[leaderB]++;
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    dsu_initialize(n);
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if (leaderA != leaderB)
        {
            dsu_by_lavel(a, b);
        }
    }

    vector<int>v;
    for (int i = 1; i <=n; i++)
    {
        int leader=find(i);
        v.push_back(leader);
    }

    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    cout<<v.size()-1<<endl;
    for (int i = 0; i <v.size()-1; i++)
    {
        cout<<v[i]<<" "<<v[i+1]<<endl;
    }
    
    
    return 0;
}