#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int parent[N];
int group_size[N];
int cmp;
int mx;
void dsu_initialize(int n)
{
    for (int i = 0; i <=n; i++)
    {
        parent[i]=-1;
        group_size[i]=1;
    }
    cmp=n;
    mx=INT_MIN;
}

int dsu_find(int node)
{
    if(parent[node]==-1)    return node;
    else{
        int leader=dsu_find(parent[node]);
        parent[node]=leader;
        return leader;
    }

}

void dsu_union_by_size(int nodeA, int nodeB)
{
    
    int leaderA=dsu_find(nodeA);
    int leaderB=dsu_find(nodeB);
    if(leaderA==leaderB)    return;

    if(group_size[leaderA]>leaderB)
    {
        parent[leaderB]=leaderA;
        group_size[leaderA] +=group_size[leaderB];
        mx=max(mx,group_size[leaderA]);
    }else
    {
        
        parent[leaderA]=leaderB;
        group_size[leaderB] +=group_size[leaderA];
        mx=max(mx,group_size[leaderB]);
    }
    cmp--;
}

int main()
{
    
   int n,e;
   cin>>n>>e;
   dsu_initialize(n);
   while (e--)
   {
        int a,b;
        cin>>a>>b;
        dsu_union_by_size(a,b);
        cout<<cmp<<" "<<mx<<endl;
        

   }
    
    return 0;
}