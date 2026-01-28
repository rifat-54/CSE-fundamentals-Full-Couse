#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
int lavel[N];
int parent[N];
void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        lavel[i] = 0;
        parent[i] = -1;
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

class Edge
{
public:
    ll u, v, w;
    Edge(ll u, ll v, ll w)
    {
        this->u = u;
        this->v = v;
        this->w = w;
    }
};
bool cmp(Edge a, Edge b)
{
    return a.w < b.w;
}

int main()
{
    int n, e;
    cin >> n >> e;
    dsu_initialize(n);
    vector<Edge> edgeList;
    while (e--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        edgeList.push_back(Edge(a, b, c));
    }

    sort(edgeList.begin(), edgeList.end(), cmp);
    ll total = 0;
    int ctn=0;
    for (Edge ed : edgeList)
    {
        int u = ed.u;
        int v = ed.v;
        ll w = ed.w;
        int leaderA = find(u);
        int leaderB = find(v);
        if (leaderA != leaderB)
        {
            dsu_by_lavel(u, v);
            total += w;
        }else
        {
            ctn++;
        }

    }

    int ans=find(1);
    for (int i = 1; i <=n; i++)
    {
        // cout<<find(i)<<endl;
        if(ans!=find(i))
        {
            cout <<"Not Possible";
             return 0;
        }
    }
    
    // bool flag=false;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (find(i) != find(j))
    //         {
    //             cout <<"Not Possible";
    //             return 0;
    //         }
    //     }
    // }

    cout<<ctn<<" " << total << endl;

    return 0;
}