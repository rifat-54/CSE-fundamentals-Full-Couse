#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    // int v[n];
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    // sort(v,v+n);
    
    
    int q;
    cin>>q;
    while (q--)
    {
        int x;
        cin>>x;
        int l=0;
        int r=n-1;
        bool flag=false;
        

       while (l<=r)
       {
            int mid=(l+r)/2;
            if(v[mid]==x) flag=true;
            if(x>v[mid])
            {
                l=mid+1;
            }else
            {
                r=mid-1;
            }

       }

       if(flag==true) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
       
        
        
    }
    
    
    
    return 0;
}