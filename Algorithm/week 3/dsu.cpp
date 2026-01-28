#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int parent[N];
int group_size[N];
int lavel[N];
void dsu_initialize(int n)
{
    for (int i=0; i <= n; i++)
    {
        parent[i] = -1;
        group_size[i]=1;
        lavel[i]=0;
    }
    // parent[1] = 2;
    // parent[2] = 3;
    // parent[5] = 6;
    // parent[6] = 7;
}
int find(int node)
{
    if (parent[node] == -1)
        return node;
    int leader = find(parent[node]);
    parent[node] = leader;
    return leader;
}
void dsu_union(int node1, int node2)
{
    int leaderA = find(node1);
    int leaderB = find(node2);
    parent[leaderA] = leaderB;
}
void dsu_union_by_lavel(int node1, int node2)
{
    int leaderA = find(node1);
    int leaderB = find(node2);
    if(lavel[leaderA]>lavel[leaderB])
    {
        parent[leaderB]=leaderA;
    }else if(lavel[leaderA]<lavel[leaderB])
    {
        parent[leaderA]=leaderB;
    }else
    {
        parent[leaderA]=leaderB;
        lavel[leaderB]++;
    }


   
}
void dsu_union_by_size(int node1, int node2)
{
    int leaderA = find(node1);
    int leaderB = find(node2);
    if(group_size[leaderA]>group_size[leaderB])
    {
        parent[leaderB]=leaderA;
        group_size[leaderA]+=group_size[leaderB];
    }else
    {
        parent[leaderA]=leaderB;
        group_size[leaderB]+=group_size[leaderA];
    }
}
int main()
{

    dsu_initialize(7);
    // dsu_union_by_lavel(1,2);
    // dsu_union_by_lavel(2,3);
    // dsu_union_by_lavel(4,5);
    // dsu_union_by_lavel(5,6);
    // dsu_union_by_lavel(1,4);

    dsu_union_by_size(1,2);
    dsu_union_by_size(2,3);
    dsu_union_by_size(4,5);
    dsu_union_by_size(5,6);
    dsu_union_by_size(1,4);
    
    cout << find(0) << endl;
    cout << find(1) << endl;
    cout << find(4) << endl;
    cout << find(5) << endl;
    return 0;
}