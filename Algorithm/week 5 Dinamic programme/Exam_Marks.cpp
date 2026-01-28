#include<bits/stdc++.h>
using namespace std;
int dp[2006][2006];
bool subset_sum(int n,int s,int a[])
{
    if(n==0)
    {
        if(s==0)   return true;
        else return false;
    }
    if(dp[n][s]!=-1) return dp[n][s];
    if(a[n-1]<=s)
    {
        bool op1=subset_sum(n-1,s-a[n-1],a);
        bool op2=subset_sum(n-1,s,a);
        return dp[n][s]= op1 || op2;
    }else
    {
         bool op2=subset_sum(n-1,s,a);
        return dp[n][s]=  op2;
    }
}

int main()
{
   int t;
   cin>>t;
   while (t--)
   {
    int n,num;
    cin>>n>>num;
    int a[n];
    
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
        
    }
    
        int s=1000-num;
        memset(dp,-1,sizeof(dp));
       bool ans= subset_sum(n,s,a);
       if(ans) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
    

    
   }
    
    return 0;
}