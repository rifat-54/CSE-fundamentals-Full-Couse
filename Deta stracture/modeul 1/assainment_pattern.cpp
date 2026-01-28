#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   int k=n+1;
   for (int i = 1; i <= n; i++)
   {
        for (int j = 1; j <= n; j++)
        {
             if(i==j && i+j!=k)
             {
                cout<<'\\';
             }else if (i==j && i+j==k)
             {
                cout<<'X';
             }else if(i+j==n+1 )
             {
                cout<<'/';
             }else
             {
                cout<<' ';
             }

             
             
            
        }
        cout<<endl;
        
   }
    
    return 0;
}