#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        for (int  i = 0; i < n; i++)
        {
            char x;
            cin>>x;
            s.push_back(x);

        }
        int ctn=0;
        for (int i = 0; i < n-1; i++)
        {
            if(s[i]=='a' && s[i+1]=='b'){
                ctn=ctn+2;
            }else if(s[i]=='b' && s[i+1]=='a'){
                ctn=ctn+2;
            }else if(s[i]=='a' && s[i+1]=='a')
            {
                ctn=ctn+1;
            }else if(s[i]=='b'&& s[i+1]=='b'){
                ctn=ctn+1;
            }
        }
        
       cout<<ctn<<endl;
    }

    return 0;
}