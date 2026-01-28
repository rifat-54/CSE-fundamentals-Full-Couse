#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int parent [N];
int lavel[N];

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

bool cmp(Edge a,Edge b)
{
    return a.w<b.w;
}

void dsu_initialize(int n)
{
    for (int i = 0; i <=n; i++)
    {
        parent[i]=-1;
        lavel[i]=0;
    }
    
}

int dsu_find(int node)
{
    if(parent[node]==-1)    return node;
    else
    {
        int leader=dsu_find(parent[node]);
        parent[node]=leader;
        return leader;
    }
}

void dsu_union_by_lavel(int nodeA,int nodeB)
{
    int leaderA=dsu_find(nodeA);
    int leaderB=dsu_find(nodeB);
    if(lavel[leaderA]>lavel[leaderB])
    {
        parent[leaderB]=leaderA;

    }else if(lavel[leaderB]>lavel[leaderA])
    {
        parent[leaderA]=leaderB;
    }else
    {
        parent[leaderA]=leaderB;
        lavel[leaderB]++;
    }
}

int main()
{
    int n,e;
    cin>>n>>e;
    dsu_initialize(n);
    vector<Edge> edgList;
    while (e--)
    {
        int u,v,w;
        cin>>u>>v>>w;
        edgList.push_back(Edge(u,v,w));
    }
    sort(edgList.begin(),edgList.end(),cmp);
    int total=0;
    for(Edge ed:edgList)
    {

        // cout<<ed.u<<" "<<ed.v<<" "<<ed.w<<endl;

        int u=ed.u;
        int v=ed.v;
        int w=ed.w;
        int leaderA=dsu_find(u);
        int leaderB=dsu_find(v);
        if(leaderA==leaderB)
        {
            continue;
        }else
        {
            dsu_union_by_lavel(u,v);
            total +=w;
        }
    }

    cout<<total;
    return 0;
}