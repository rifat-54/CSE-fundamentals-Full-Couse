#include<bits/stdc++.h>
using namespace std;
int main()
{
   int a,b;
   cin>>a>>b;
   int ans=0;
   for (int i = 0; i < b; i+=2)
   {
        ans=ans+pow(a,i);
   }

   int ans2=ans-1;
   cout<<ans2;


    
    return 0;
}