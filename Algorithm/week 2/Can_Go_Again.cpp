#include <bits/stdc++.h>
using namespace std;
const long long  int N = 1e18 + 5;
long long int dis[100005];
class Edge
{
public:
    long long int u, v, c;
    Edge(int u, int v, int c)
    {
        this->u = u;
        this->v = v;
        this->c = c;
    }
};

int main()
{
    vector<Edge> edgeList;
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int u, v, c;
        cin >> u >> v >> c;
        edgeList.push_back(Edge(u, v, c));
    }
    for (int i = 1; i <= n; i++)
    {
        dis[i] =N;
    }
    int src;
    cin>>src;

    dis[src] = 0;

    for (int i = 1; i < n; i++)
    {
        for (Edge ed : edgeList)
        {
            int u, v, c;
            u = ed.u;
            v = ed.v;
            c = ed.c;
            if (dis[u] < N && dis[u] + c < dis[v])
            {
                dis[v] = dis[u] + c;
            }
        }
    }
    bool cycle = false;

    for (Edge ed : edgeList)
    {
        int u, v, c;
        u = ed.u;
        v = ed.v;
        c = ed.c;
        if (dis[u] < N && dis[u] + c < dis[v])
        {
            cycle = true;
            break;
            // dis[v]=dis[u]+c;
        }
    }
    if (cycle)
        cout << "Negative Cycle Detected" << endl;
    else
    {
        int t;
        cin>>t;
        while (t--)
        {
            int d;
            cin>>d;
            if(dis[d]==N)
            {
                cout<<"Not Possible"<<endl;
            }else
            {
                cout<<dis[d]<<endl;
            }
        }
        
        
    }

    return 0;
}