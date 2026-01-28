#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int n,m;
   cin>>n;

//    vector<vector<int>>v(n,vector<int>(m,5)); 
//    for (int i = 0; i < n; i++)
//    {
//     for (int j = 0; j < m; j++)
//     {
//         cout<<v[i][j]<<" ";
//     }
//     cout<<"\n";
//    }

    // vector<vector<int>>v(n,vector<int>(m,9));
    
    // for (int i = 0; i < n; i++)
    // {
    //     for (int  j = 0; j < m; j++)
    //     {
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }
    
    vector<vector<int>>v;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        vector<int>a;
        for (int j = 0; j < x; j++)
        {
            // cin>>a[i];
            int b;
            cin>>b;
            a.push_back(b);
        }
        v.push_back(a);
        
    }
    
   for (int i = 0; i < n; i++)
   {
     for (int j = 0; j < v[i].size(); j++)
     {
        cout<<v[i][j]<<" ";
     }
     cout<<endl;
     
   }
   

    // for(vector<int> val:v)
    // {
    //     for(int value:val)
    //     {
    //         cout<<value<<" ";
    //     }
    //     cout<<endl;
    // }

     
     
    return 0;
}