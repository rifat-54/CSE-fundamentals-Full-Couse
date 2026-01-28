#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>>v;
    v.push_back(vector<int>({1,2,3,7,8}));
    v.push_back(vector<int>({4,5,6}));
    // v.push_back(vector<int>());
    // v.push_back(vector<int>());
    // cout<<v.size()<<endl;
    // cout<<v[0].size()<<endl;

    for(vector<int> val:v)
    {
        for(int data:val)
            cout<<data<<" ";
        cout<<endl;
    }

    // for(int i=0;i<v.size();i++)
    // {
    //     for (int j = 0; j < v[i].size(); j++)
    //     {
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }

    return 0;
}