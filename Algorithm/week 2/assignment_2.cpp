#include <bits/stdc++.h>
using namespace std;
const long long int N =1e18+5;
long long int dis[1000005];
vector<pair<int, int>> ary[1000005];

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
        long long int parent_cost=par.second;
        for(pair<int,int> child:ary[parent])
        {
            int child_node=child.first;
           long long int child_cost=child.second;
            if(parent_cost!=N && parent_cost+child_cost<dis[child_node])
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
       long long int a, b, c;
        cin >> a >> b >> c;
        ary[a].push_back({b,c});
        
    }
    for (int i = 1; i <= n; i++)
    {
        dis[i] =N;
    }
    int src;
    cin>>src;
    dijkstra(src);
    int t;
    cin>>t;
    while (t--)
    {
       long long int d,c;
        cin>>d>>c;
        if(dis[d]<=c)
        {
            cout<<"YES"<<endl;
        }else
        {
            cout<<"NO"<<endl;
        }
    }
    
   
    

    return 0;
}