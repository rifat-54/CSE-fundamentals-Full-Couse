#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while (t--)
   {
        int n;
        cin>>n;
        string a;
        cin>>a;
        
        

        int ctn=0;
        for (int i = 0; i < n-1; i++)
        {
            if(a[i]=='0' && a[i+1]=='1')
            {
                ctn++;
            }else if(a[i]=='1' && a[i+1]=='0')
            {
                ctn++;
            }
            
            
        }

        cout<<ctn<<endl;
        

   }
    
    return 0;
}