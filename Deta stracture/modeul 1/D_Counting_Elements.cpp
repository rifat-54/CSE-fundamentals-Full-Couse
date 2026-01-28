#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   vector<int>v(n);
   vector<int>::iterator it;
   for (int i = 0; i < n; i++)
   {
        cin>>v[i];
   }
   int ctn=0;
   for (int i = 0; i < n; i++)
   {
        for (int j = 0; j < n; j++)
        {
            if(v[i]+1==v[j])
            {
                ctn++;
                break;
            }
        }
        
        // auto it=find(v,begin(),v.end(),v[i]+1==v[i+1]);
   }
   
   cout<<ctn;
    
    return 0;
}