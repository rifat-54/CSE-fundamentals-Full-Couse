#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while (t--)
    {
        int n,k;
        cin>>n>>k;
        set<int> s;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            s.insert(x);
        }
        int ctn=0;
        int diff=0;
        for(auto it:s){
            ctn++;
            if(it>n){
                diff++;
            }
        }
        int lessLen=n-ctn;
        int div=diff+lessLen;
        if(div<=k)
        {
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    
    return 0;
}