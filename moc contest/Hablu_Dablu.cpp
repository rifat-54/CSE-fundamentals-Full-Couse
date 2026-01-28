#include<bits/stdc++.h>
using namespace std;
int main()
{

   long long int n,h;
   cin>>n>>h;
   vector<long long int>v;
   for (int i = 0; i < n; i++)
   {
    int x;
    cin>>x;
    v.push_back(x);
   }
   int ctn=0;
   bool flag=false;
   while (1)
   {
        
        for (int i = 0; i <v.size(); i++)
        {
            v[i]=v[i]-1;
            if(v[i]<1){
                ctn++;
            }
        }
        if(ctn==n){
            
            flag=true;
            break;
        }
        sort(v.begin(),v.end());
        // cout<<v.back();
        h=h-v.back();
        if(h<1){
            break;
        }


    
        
   }

   if(flag)
   {
    cout<<"Hablu\n";
   }else{
    cout<<"Dablu\n";
   }
   
    
    return 0;
}