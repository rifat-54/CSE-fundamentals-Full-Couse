#include<bits/stdc++.h>
using namespace std;
int dp[1006][2006];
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
    int n;
    cin>>n;
    int a[n];
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    if(sum%2==1)
    {
        cout<<"NO"<<endl;
    }else{
        int s=sum/2;
        
        int dp[1006][2006];
        memset(dp,-1,sizeof(dp));
        dp[0][0]=1;
        for (int i = 1; i <=s; i++)
        {
            dp[0][i]=0;
        }
        for (int i = 1; i <=n; i++)
        {
            for (int j = 0; j <=s; j++)
            {
                if(a[i-1]<=j)
                {
                    dp[i][j]=dp[i-1][j-a[i-1]] || dp[i-1][j];
                }else
                {
                    dp[i][j]=dp[i-1][j];
                }
            }
            
        }
        
        

       
       if(dp[n][s]) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
    }

    
   }
    
    return 0;
}