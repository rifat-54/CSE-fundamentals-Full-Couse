#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int n;
   cin>>n;
    // vector<int>v(n);

   vector<int>v;
   for (int i = 0; i < n; i++)
   {
    int x;
    cin>>x;
    v.push_back(x);
   }

   cout<<v.size()<<endl;
   v.resize(10,7);
   cout<<v.size()<<endl;

    // vector<int>v(10,4);

    // sort(v.begin(),v.end());
    // sort(v.rbegin(),v.rend());
    // sort(v.begin(),v.end(),greater<int>());
    // reverse(v.begin(),v.end());

   for(int val:v)
   {
    cout<<val<<" ";
   }
   cout<<endl;
    // auto it=max_element(v.begin(),v.end());
    auto it=min_element(v.begin(),v.end());
    cout<<&it<<endl;

    
    
     
     
    return 0;
}