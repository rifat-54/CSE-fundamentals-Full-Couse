#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while (t--)
   {
        int n,k;
        cin>>n>>k;
        string a,b;
        cin>>a>>b;
        int target=0;
        for (int i = 0; i < n; i++)
        {
            if(a[i]!=b[i])
            {
                target++;
                // if(a[i]==0){
                //     a[i]=1;
                    
                // }else{
                //     a[i]=0;
                // }
            }
           
        }
        if(target<=k) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

   }
    
    return 0;
}