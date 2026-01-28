#include<bits/stdc++.h>
using namespace std;
vector<int> fun(vector<int> v,int n)
{
    
    vector<int>pre(n);
    pre[0]=v[0];
    for (int i = 1; i < n; i++)
    {
        pre[i]=v[i]+pre[i-1];
    }
    
    return pre;
    
    
}
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
   vector<int>a= fun(v,n);

    for (int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    
    return 0;
}