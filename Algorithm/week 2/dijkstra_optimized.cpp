#include <bits/stdc++.h>
using namespace std;
const int N = 100;
int dis[N];
vector<pair<int, int>> ary[N];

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
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>q;
    q.push({src,0});
    dis[src]=0;
    while (!q.empty())
    {
        pair<int,int> par=q.top();
        q.pop();
        int parent=par.first;
        int parent_cost=par.second;
        for(pair<int,int> child:ary[parent])
        {
            int child_node=child.first;
            int child_cost=child.second;
            if(parent_cost+child_cost<dis[child_node])
            {
                dis[child_node]=parent_cost+child_cost;
                q.push({child_node,dis[child_node]});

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
        ary[a].push_back({b,c});
        ary[b].push_back({a,c});
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }

    dijkstra(0);
    for (int i = 0; i < n;i++)
    {
        cout<<i<<" --> "<<dis[i]<<endl;
    }
    

    return 0;
}