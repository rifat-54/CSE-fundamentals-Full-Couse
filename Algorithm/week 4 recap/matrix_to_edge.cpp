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
            if(mat[i][j]==1 && i!=j)
            {
                v[i].push_back({i,j});
            }
        }
        
    }

     for (int i = 0; i < n; i++)
    {
       for(pair<int,int>p:v[i])
       {
         cout<<p.first<<" "<<p.second<<endl;
       }
        
    }
    
    
    return 0;
}