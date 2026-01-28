#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int t;
   cin>>t;
   while (t--)
   {
       int n;
       cin>>n;
      long long int sum=0;
       int digit=0;
       for (int i = 1; i <=n; i++)
       {
          long long  int x;
            cin>>x;
            sum=sum+x;
            if(sum%2==0)
            {
                digit=i;
            }
       }
       cout<<digit<<endl;
       
   }
    
     
     
    return 0;
}