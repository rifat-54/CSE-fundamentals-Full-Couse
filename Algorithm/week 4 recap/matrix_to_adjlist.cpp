#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v[n];
   int mat[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x;
            cin>>x;
            mat[i][j]=x;
        }
        
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(mat[i][j]==1)
            {
                v[i].push_back(j);
            }
        }
        
    }



    for (int i = 0; i < n; i++)
    {
        cout<<i<<"--> ";
        for(int child:v[i])
        {
            cout<<child<<" ";
        }
        cout<<endl;
    }
    
    
    return 0;
}