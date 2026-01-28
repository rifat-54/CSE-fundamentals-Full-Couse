#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while (t--)
   {
        int n;
        cin>>n;
       long long int a[n-2];
        long long int sum=0;
        for (int i = 0; i < n-2; i++)
        {
            cin>>a[i];
            sum=sum+a[i];
        }
        long long int ts;
        cin>>ts;
       long long int ans=ts-sum+1;
        cout<<ans<<endl;
        
   }
    
    return 0;
}