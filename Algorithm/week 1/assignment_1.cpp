#include <bits/stdc++.h>
using namespace std;
vector<int> v[10005];


bool ans=false;
void bfs(int src,int des)
{
    if(src==des) ans=true;
    for (int child : v[src])
    {
        if(des==child)
        {
            ans=true;
            return;
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        
    }

    int query;
    cin >> query;
    for (int i = 0; i < query; i++)
    {
        ans=false;
        int src,des;
        cin >> src>>des;
        bfs(src,des);
        if(ans) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
       
    }

    return 0;
}