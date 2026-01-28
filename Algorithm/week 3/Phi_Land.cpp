#include <bits/stdc++.h>
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<char> v;
    string s;
    cin >> s;

    char c = s[0];
    int d = c + 32;
    char p = d;
    v.push_back(p);

    for (char i = 1; i < s.size(); i++)
    {
        v.push_back(s[i]);
        
    }

    reverse(v.begin(),v.end());
    for(char f:v)
    {
        cout<<f;
    }
    
    
    return 0;
}