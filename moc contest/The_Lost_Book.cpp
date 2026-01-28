#include<bits/stdc++.h>
using namespace std;
int main()
{
   long long int n;
   cin>>n;
   long long int a[n];
   for (int i = 0; i < n; i++)
   {
    cin>>a[i];
   }

   long long int x;
   cin>>x;
   int idx=0;
   bool flag=false;
   for (int i = 0; i < n; i++)
   {
        if(a[i]==x){
            idx=i;
            flag=true;
        }
   }

   if(flag) cout<<idx<<endl;
   else cout<<-1<<endl;
   
    
    return 0;
}