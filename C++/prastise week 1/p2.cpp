#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   
   int *ar=new int[n];
   for (int i = 0; i < n; i++)
   {
    cin>>ar[i];
   }
   int m;
   int *ab=new int [m];
   for (int i = 0; i < n; i++)
   {
        ab[i]=ar[i];
   }
   delete []ar;
   for (int i = n-1; i < m; i++)
   {
        cin>>ab[i];
   }
   for (int i = 0; i < m; i++)
   {
    cout<<ab[i]<<" ";
   }
   
   
   
    
    return 0;
}