#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
     int m;
     cin>>m;
     if(m%2==0)
     {
        int a[m];
       for (int j = 0; j < m; j++)
     {
        cin>>a[j];
     }
     
     int even=0;
     int odd=0;
     for (int j = 0; j < m; j++)
     {
        if(a[j]%2==0)
        {
            even++;
        }else
        {
            odd++;
        }
     }

     int ans=abs((m/2)-odd);

     cout<<ans<<endl;
     
     
   }else
   {
    cout<<-1<<endl;;
   }
  }
     
    
    return 0;
}