#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   map<int,int>mp;
   mp.insert({12,43});
   mp.insert({5,2});
   mp[10]=51;
   mp[13]=28;
   mp[2]=41;
//    auto it=mp.find(11);
//    if(it==mp.end()){
//      cout<<"not found"<<endl;
//    }else{

//    cout<<it->first<<" "<<it->second<<endl;
//    }

    // for(auto it:mp)
    // [
    //     cout<<it.first<<" "<<it.second<<endl;
    // ]
    for(auto it:mp)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }
    cout<<endl;

    // auto i=mp.lower_bound(6);
    auto i=mp.upper_bound(5);
    cout<<i->first<<" "<<i->second<<endl;

//    mp.clear();
//    cout<<mp.size()<<endl;
//    cout<<mp.empty()<<endl;
//    cout<<mp.find(11)->second;
//    cout<<mp[10];

// for(auto [x,y]:mp){
//     // cout<<it.first<<" "<<it.second<<endl;
//     cout<<x<<" "<<y<<endl;
// }
     
     
    return 0;
}