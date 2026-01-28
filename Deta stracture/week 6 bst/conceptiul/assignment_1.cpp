#include<bits/stdc++.h>
using namespace std;
int main()
{
    int m;
    cin>>m;
    for (int i = 0; i < m; i++)
    {
        int n;
        cin>>n;
        set<int>s;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            s.insert(x);
        }
        for(auto it:s)
        {
            cout<<it<<" ";
        }
        cout<<endl;
        
    }
    
    return 0;
}