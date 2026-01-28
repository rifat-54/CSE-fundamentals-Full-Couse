#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   int a[n];
   for (int i = 0; i < n; i++)
   {
    cin>>a[i];
   }

   int mx = *max_element(a, a + n);
//    int mn=INT_MIN;
//    for (int i = 0; i < n; i++)
//    {
//        mn=max(a[i],mn);
//    }

   cout<<mx;
   
    
    return 0;
}