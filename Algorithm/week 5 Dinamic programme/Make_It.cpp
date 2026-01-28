#include<bits/stdc++.h>
using namespace std;
int dp[100005];
bool knapsack(int n ,int s)
{
    if(s>n) return false;
    if(s==n)   return true;
    if(dp[s]!=-1)   return dp[s];
    bool op1=knapsack(n,s+3);
    bool op2=knapsack(n,s*2);
    return dp[s]= op1|| op2;
}
int main()
{
   int t;
   cin>>t;
   while (t--)
   {
    int n;
    cin>>n;
    memset(dp,-1,sizeof(dp));
   bool ans = knapsack(n,1);
   if(ans) cout<<"YES"<<endl;
   else cout<<"NO"<<endl;
   }
    
    return 0;
}