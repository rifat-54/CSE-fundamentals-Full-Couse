#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   int t;
   cin>>t;
   while (t--)
   {
        int n,w;
        cin>>n>>w;
        int losNum=n-w;
        int winCoin=0;
        int losCoin=0;
        for (int i = 1; i <= n; i++)
        {
            if(i<=losNum){
                losCoin=losCoin+pow(2,i);
            }else{
                winCoin=winCoin+pow(2,i);
            }
        }

        int totalCoin=winCoin-losCoin;
        cout<<totalCoin<<endl;
        
        
   }
   
    
     
     
    return 0;
}