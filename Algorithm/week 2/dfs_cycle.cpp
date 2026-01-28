#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> arry[N];
bool visit[N];
int parent [N];
bool ans;

void dfs(int src)
{
    visit[src]=true;
    for(int child:arry[src])
    {
        if(visit[child]==true && parent[src]!=child)
        {
            ans=true;
        }

        if(visit[child]==false)
        {
            parent[child]=src;
            dfs(child);
        }
    }
}

int main()
{
   int n,e;
   cin>>n>>e;
   while (e--)
   {
    int a,b;
    cin>>a>>b;
    arry[a].push_back(b);
    arry[b].push_back(a);

   }
   ans=false;
   memset(visit,false,sizeof(visit));
   memset(parent,-1,sizeof(parent));
   
   for (int i = 0; i < n; i++)
   {
        if(visit[i]==false)
        {
            dfs(i);
        }
   }
   
   if(ans==true) cout<<"cycle found";
   else cout<<"not found";
    
    return 0;
}