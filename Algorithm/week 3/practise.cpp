#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int parent[N];
int lavel[N];
int group_size[N];

void dsu_initialize(int n)
{
    for (int i = 0; i <=n; i++)
    {
        parent[i]=-1;
        lavel[i]=0;
        group_size[i]=1;
    }
    
}

int find_node(int node)
{
    if(parent[node]==-1)    return node;
    else
    {
        int leader=find_node(parent[node]);
        parent[node]=leader;
        return leader;
    }
}

void dsu_union_by_lavel(int nodeA,int nodeB)
{
    int leaderA=find_node(nodeA);
    int leaderB=find_node(nodeB);
    if(lavel[leaderA]>lavel[leaderB])
    {
        parent[leaderB]=leaderA;
    }else if(lavel[leaderB]>lavel[leaderA])
    {
        parent[leaderA]=leaderB;
    }else{
        parent[leaderA]=leaderB;
        lavel[leaderB]++;
    }
}
int main()
{
    dsu_initialize(8);
    dsu_union_by_lavel(1,2);
    dsu_union_by_lavel(2,3);
    dsu_union_by_lavel(4,5);
    dsu_union_by_lavel(5,6);
    dsu_union_by_lavel(6,7);
    dsu_union_by_lavel(2,7);


    for (int i = 0; i < 8; i++)
    {
        cout<<i<<"-->"<<find_node(i)<<endl;
    }
    

    return 0;
}