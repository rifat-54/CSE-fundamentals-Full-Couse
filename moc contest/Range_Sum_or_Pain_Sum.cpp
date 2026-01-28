#include<bits/stdc++.h>
using namespace std;
int main()
{
   long long int n,q;
   cin>>n>>q;
   while (q--)
   {
        long long int ll,rr;
        cin>>ll>>rr;

        long long int a[n/2+1];
        a[1]=1;
        for (int i = 2; i <= n/2; i++)
        {
            a[i]=a[i-1]+i;
        }
        

        long long int ans=0;
        long long int l=ll/2;
        long long int r=rr/2;

        if(ll%2==0 && rr%2==0)
        {
            ans=a[r]-a[l]-l;
        }else if(ll%2==0 && rr%2==1)
        {
            ans=a[r+1]-a[l]-l-r+4;
        }else if(ll%2==1 && rr%2==0)
        {
            ans=a[r]-a[l+1];
        }else{
            ans=a[r+1]-a[l+1]-l-r-1;
        }
        cout<<ans*2<<endl;
   }
    
    return 0;
}