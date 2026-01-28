#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int> arry[N];
bool visit[N];
bool path[N];
bool ans;

void dfs(int src)
{
    visit[src]=true;
    path[src]=true;
    for(int child:arry[src])
    {
        if(path[child]==true)
        {
            ans=true;
        }

        if(visit[child]==false)
        {
            
            dfs(child);
        }
    }
    path[src]=false;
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
    

   }
   ans=false;
   memset(visit,false,sizeof(visit));
   memset(path,false,sizeof(path));
   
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