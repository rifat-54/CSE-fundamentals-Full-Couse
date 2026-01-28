#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int parent[N];
int group_size[N];

void dsu_initialize(int n)
{
    for (int i = 0; i <=n; i++)
    {
        parent[i]=-1;
        group_size[i]=1;
    }
   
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
       
    }else
    {
        
        parent[leaderA]=leaderB;
        group_size[leaderB] +=group_size[leaderA];
       
    }
   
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
       
        

   }
    vector<int> v;
   for (int i = 1; i <= n; i++)
   {
        if(parent[i]==-1)
        {
            v.push_back(i);
        }
   }
   
   cout<<v.size()-1<<endl;
   for (int i = 0; i < v.size()-1; i++)
   {
     cout<<v[i]<<" "<<v[i+1]<<endl;
   }
   
    
    return 0;
}