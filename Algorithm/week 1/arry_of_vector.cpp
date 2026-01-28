#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector<int>arry[600];
//    arry[0].push_back(1); 
//    cout<<arry[0][0];

    int n,e;
    cin>>n>>e;
    while (e--)
    
    {
        int u,v;
        cin>>u>>v;
        arry[u].push_back(v);
        arry[v].push_back(u);
    }

    for (int i = 0; i < n; i++)
    {
        cout<<i<<"--> ";
        for (int j = 0; j < arry[i].size(); j++)
        {
            cout<<arry[i][j]<<" ";
        }
        cout<<endl;
        
    }
    
    
    return 0;
}