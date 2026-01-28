#include<bits/stdc++.h>
using namespace std;
int parent[1005];
int lavel[1005];
void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        parent[i]=-1;
        lavel[i]=0;
    }
    
}
int find(int node)
{
    if(parent[node]==-1)   return node;
    else 
    {
        int leader=find(parent[node]);
        parent[node]=leader;
        return leader;
    }
}

void dsu_by_lavel(int nodeA,int nodeB)
{
    int leaderA=find(nodeA);
    int leaderB=find(nodeB);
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
   int n;
   cin>>n;
   dsu_initialize(n);
   vector<pair<int,int>> bad;
   vector<pair<int,int>> creat;
   for (int i = 1; i <= n-1; i++)
   {
        int a,b;
        cin>>a>>b;
        int leaderA=find(a);
        int leaderB=find(b);
        if(leaderA==leaderB)
        {
            bad.push_back({a,b});
        }else
        {
            dsu_by_lavel(a,b);
        }

   }

   for (int i = 2; i <= n; i++)
   {
        int leaderA=find(1);
        int leaderB=find(i);
        if(leaderA!=leaderB)
        {
            creat.push_back({1,i});
            dsu_by_lavel(1,i);
        }
   }

   cout<<creat.size()<<endl;
   for (int i = 0; i < bad.size(); i++)
   {
    cout<<bad[i].first<<" "<<bad[i].second<<" "<<creat[i].first<<" "<<creat[i].second<<endl;
   }
   
   
    
    return 0;
}