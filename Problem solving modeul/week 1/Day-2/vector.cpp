#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int n;
   cin>>n;
   vector<int>v(n);
    for (int i = 0; i < n; i++)
    {
        // int x;
        // cin>>x;
        // v.push_back(x);
        cin>>v[i];
    }
    v.pop_back();
    v.pop_back();
    v.clear();
    cout<<v.empty();
    // cout<<v.front();
    // cout<<v.back();
    // v.pop_back();
    // v.pop_back();
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    

    // for(int val:v)
    // {
    //     cout<<val<<" ";
    // }
    
     
     
    return 0;
}