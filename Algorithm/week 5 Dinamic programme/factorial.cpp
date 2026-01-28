#include<bits/stdc++.h>
using namespace std;
int fact(int n)
{
    if(n==0)    return 1;
    int sotovalue=fact(n-1);
    return sotovalue*n;
}
int main()
{
    int n;
    cin>>n;
    // cout<<fact(n)<<endl;
    int ans=1;
    for (int i = 1; i <= n; i++)
    {
        ans *=i;
    }
    cout<<ans;
    
    return 0;
}