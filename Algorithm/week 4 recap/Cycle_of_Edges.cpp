#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int lavel[N];
int parent[N];
void dsu_initialize(int n)
{
    for (int i = 0; i <=n; i++)
    {
        lavel[i]=0;
        parent[i]=-1;
    }
    
}

int find(int node)
{
    if(parent[node]==-1)    return node;
    else
    {
        int leader=find(parent[node]);
        parent[node]=leader;
        return leader;
    }
}

void dsu_by_size(int nodeA,int nodeB)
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
   int n,e;
   cin>>n>>e;
   dsu_initialize(n);
   int ctn=0;
   while(e--)
   {
        int a,b;
        cin>>a>>b;
        int leaderA=find(a);
        int leaderB=find(b);
        if(leaderA==leaderB)
        {
            ctn++;
        }else
        {
            dsu_by_size(a,b);
        }
   }
   cout<<ctn<<endl;
    
    return 0;
}