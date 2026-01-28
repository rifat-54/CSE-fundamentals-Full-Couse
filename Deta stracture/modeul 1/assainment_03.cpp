#include<bits/stdc++.h>
using namespace std;
int main()
{
    int m;
    cin>>m;
    for (int j = 0; j < m; j++)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        bool falg=true;
        for (int i = 0; i < n-1; i++)
        {
            if(v[i]>v[i+1])
            {
                falg=false;
            }
        }

        if(falg) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
        
    }
    
    return 0;
}