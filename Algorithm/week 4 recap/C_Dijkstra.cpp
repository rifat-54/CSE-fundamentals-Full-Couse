#include <bits/stdc++.h>
#define ll long long
#define pi pair<ll, ll>
using namespace std;
const int N = 1e5 + 5;
ll dis[N];
ll parent[N];
vector<pi> v[N];
class cmp
{
    public:
    bool operator()(pi a, pi b)
    {
        return a.second>b.second;
    }

};

void dijkstra(int src)
{
    priority_queue<pi,vector<pi>,cmp>pq;
    pq.push({src,0});
    dis[src]=0;
    // parent[src]=1;
    while (!pq.empty())
    {
        pi par=pq.top();
        pq.pop();
        ll parentNode=par.first;
        ll parentCost=par.second;
        for(pi child:v[parentNode])
        {
            ll childNode=child.first;
            ll childCost=child.second;
            if(parentCost+childCost<dis[childNode])
            {
                dis[childNode]=parentCost+childCost;
                parent[childNode]=parentNode;
                pq.push({childNode,dis[childNode]});
            }
        }
    }
    

}
int main()
{
    ll n, m;
    cin >> n >> m;
    while (m--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        v[a].push_back({b, c});
        v[b].push_back({a, c});
    }
    
    for (int i = 1; i <= n; i++)
    {
        dis[i]=1e18;
        parent[i]=-1;
    }
    
    dijkstra(1);
    if(dis[n]==1e18) cout<<-1;
    else
    {
        vector<int> path;
        int x=n;
        while (x!=-1)
        {
            path.push_back(x);
            x=parent[x];
        }
        reverse(path.begin(),path.end());
        for(int val:path)
        {
            cout<<val<<" ";
        }
        
    }
    return 0;
}