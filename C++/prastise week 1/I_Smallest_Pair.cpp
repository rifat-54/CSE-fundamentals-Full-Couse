#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   for (int j = 0; j < n; j++)
   {
        int m;
        cin>>m;
        int a[m];
        for (int i = 0; i < m; i++)
        {
            cin>>a[i];
        }
        int mn=INT_MAX;
        for (int i = 0; i < m-1; i++)
        {
            for (int k = i+1; k < m; k++)
            {
                if (a[i]+a[k]+k-i<mn)
                {
                    mn= a[i]+a[k]+k-i;
                }
                
               
            }
            
        }

        cout<<mn<<endl;
        
        
   }
    
    return 0;
}