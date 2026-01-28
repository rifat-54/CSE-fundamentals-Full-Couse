#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    int sum=0;
    
    for (int i = 0; i < n-1; i++)
    {
        int sum2=0;
        for (int j =i+1; j < n; j++)
        {
            sum=sum+v[i];
            sum2=sum2+v[j];
        }

        if(sum==sum2)
            {
                cout<<i;
                break;
            }
        
    }
    
    // sort(v.begin(),v.end());
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    
    // vector<int>pre(n);
    // pre[0]=v[0];
    // for (int i = 1; i < n; i++)
    // {
    //     pre[i]=v[i]+pre[i-1];
    // }
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<pre[i]<<" ";
    // }
    
    
    
    return 0;
}