#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<pair<string,int>>s;
    s.insert({"rifat",23});
    s.insert({"rifat",43});
    s.insert({"aifat",23});

//    set<int>s;
//    s.insert(40); 
//    s.insert(20); 
//    s.insert(20); 
//    s.insert(10); 
//    s.insert(30); 
   for(auto it:s)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }
    return 0;
}