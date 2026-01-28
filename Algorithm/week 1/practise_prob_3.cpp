#include <bits/stdc++.h>
using namespace std;
vector<int> arry[100];


int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int u, v;
        cin >> u >> v;
        arry[u].push_back(v);
        arry[v].push_back(u);
    }
    int x;
    cin>>x;
    int ctn=0;
    for (int i = 0; i < arry[x].size(); i++)
    {
        ctn++;
    }
    cout<<ctn;
    
   
    
    

   
    return 0;
}