#include <bits/stdc++.h>
using namespace std;
#define ll int64_t
#define M 1000000007
#define N 1000000
#define endl "\n"
#define all(v) v.begin(), v.end()
#define forn for (int i = 0; i < n; i++)
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
void solve()
{
    int a,b,c;
    cin>>a>>b>>c;
    int mina=min(a,b);
    int minn=min(mina,c);
    // cout<<minn<<"\n";
    int ans=10*minn+(a-minn+b-minn+c-minn)*3;
    cout<<ans<<"\n";
    
    
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}