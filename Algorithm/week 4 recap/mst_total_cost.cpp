#include <bits/stdc++.h>
using namespace std;
int parent[100005];
int lavel[10005];
class Edge
{
    public:
    int u,v,w;
    Edge(int u,int v,int w)
    {
        this->u=u;
        this->v=v;
        this->w=w;
    }
};

void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        parent[i] = -1;
        lavel[i] = 0;
    }
}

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

void dsu_union_by_lavel(int nodeA, int nodeB)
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
bool cmp(Edge a,Edge b)
{
    return a.w<b.w;
}

int main()
{
    int n, e;
    cin >> n >> e;
    int total = 0;
    dsu_initialize(n);
    vector<Edge>v;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b>> c;
        v.push_back(Edge(a,b,c));
       
    }

    sort(v.begin(),v.end(),cmp);

    for(Edge ed: v)
    {
        int u=ed.u;
        int v=ed.v;
        int w=ed.w;
        int leaderA = find(u);
        int leaderB = find(v);
        if (leaderA != leaderB)
        {

            dsu_union_by_lavel(u,v);
            total += w;
        }
    }

     
    cout << total;

    return 0;
}