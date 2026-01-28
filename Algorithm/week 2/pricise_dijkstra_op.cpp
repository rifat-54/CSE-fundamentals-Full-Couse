#include <bits/stdc++.h>
using namespace std;
const int N = 100;
vector<pair<int, int>> ary[N];
int dis[N];
class cmp
{
    public:
    bool operator()(pair<int,int>a,pair<int,int>b)
    {
        return a.second>b.second;
    }
};

void dijkstra(int src)
{
    dis[src]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp> pq;
    pq.push({src,0});

    while (!pq.empty())
    {
        pair<int,int>par=pq.top();
        pq.pop();
        int parent_node=par.first;
        int parent_cost=par.second;

        for(pair<int,int>child:ary[parent_node])
        {
            int child_node=child.first;
            int child_cost=child.second;
            if(parent_cost+child_cost<dis[child_node])
            {
                dis[child_node]=parent_cost+child_cost;
                pq.push({child_node,dis[child_node]});
            }
        }
    }
    

}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        ary[a].push_back({b, c});
        ary[b].push_back({a, c});
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = 1000;
    }

    dijkstra(1);

    for (int i = 0; i < n; i++)
    {
        cout<<i<<"-->"<<dis[i]<<endl;
    }
    
    return 0;
}