#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
//    vector<string>v;
//    for (int i = 0; i < n; i++)
//    {
//         string s;
//         cin>>s;
//         v.push_back(s);
//    }

    vector<string>v(n);

    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    

    for(string val:v)
    {
        cout<<val<<endl;
    }
//    for (int i = 0; i < v.size(); i++)
//    {
//         cout<<v[i]<<endl;
//    }
   
    
    return 0;
}