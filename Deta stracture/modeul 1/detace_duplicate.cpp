#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    int x;
    cin>>x;

    bool flag=false;
    for (int i = 0; i < n; i++)
    {
        if(v[i]==x)
        {
            if(v[i]==v[i+1])
            {
                flag=true;
            }
                
        }
    }
    
    if(flag)
    {
        cout<<"true"<<endl;
    }else
    {
        cout<<"false"<<endl;
    }
    
    return 0;
}