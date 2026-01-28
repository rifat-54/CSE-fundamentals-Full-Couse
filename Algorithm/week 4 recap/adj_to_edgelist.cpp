#include<bits/stdc++.h>
using namespace std;
class Edge{
    public:
    int u,v,w;
    Edge(int u,int v,int w)
    {
        this->u=u;
        this->v=v;
        this->w=w;
    }
};
int main()
{
    int n,e;
    cin>>n>>e;
    vector<pair<int,int>>v[n];
    while (e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        v[a].push_back({b,c});
    }

    vector<Edge> edgeList;

    for (int i = 0; i < n; i++)
    {
        for(pair<int,int>p:v[i])
        {
            int node=p.first;
            int cost=p.second;
            edgeList.push_back(Edge(i,node,cost));
        }
    }
    
    for(Edge ed:edgeList)
    {
        cout<<ed.u<<" "<<ed.v<<" "<<ed.w<<endl;
    }
    


    // for (int i = 0; i < n; i++)
    // {
    //     cout<<i<<"--> ";
    //     for(pair<int,int>p:v[i])
    //     {
    //         int node=p.first;
    //         int cost=p.second;
    //         cout<<"{ "<<node<<" , "<<cost<<" } ";
    //     }
    //     cout<<endl;
    // } 
    
    
    return 0;
}