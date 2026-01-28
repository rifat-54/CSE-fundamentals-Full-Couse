#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int mat[n][n];
    vector<pair<int,int>>v[n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>>mat[i][j];
        }
        
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(mat[i][j]>0)
            {
                v[i].push_back({j,mat[i][j]});
            }
        }
        
    }

    for (int i = 0; i < n; i++)
    {
        cout<<i<<"--> ";
        for(pair<int,int>p:v[i])
        {
            int node=p.first;
            int cost=p.second;
            cout<<"{ "<<node<<" , "<<cost<<" } ";
        }
        cout<<endl;
    }
    
    
    
    return 0;
}