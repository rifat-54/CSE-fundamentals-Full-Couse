#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   vector<int>a(n);
   vector<int>b(n);
   vector<int>c(2*n);

   for (int i = 0; i < n; i++)
   {
        cin>>a[i];
   }

   for (int i = 0; i < n; i++)
   {
        cin>>b[i];
   }
   
   c=b;
   c.insert(c.begin()+n,a.begin(),a.end());
   cout<<c[0];
   for (int i = 1; i <2*n ; i++)
   {
        cout<<" "<<c[i];
   }
   

    return 0;
}