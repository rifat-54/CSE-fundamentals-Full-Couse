#include<bits/stdc++.h>
using namespace std;
int main()
{
   map<string,int>mp;
//    mp.insert({"sakib",0}); 
//    mp.insert({"akib",53}); 
//    mp.insert({"rakib",34}); 
//    mp.insert({"fahim",97}); 
//    mp.insert({"tamim",100});
    mp["sakib"]=23;
    mp["akib"]=23;
    mp["rakib"]=45;
    mp["fakib"]=65;

    // cout<<mp["akib"]<<endl;

    // if(mp.count("Sakib"))
    // {
    //     cout<<"asa"<<endl;
    // }else
    // {
    //     cout<<"nai"<<endl;
    // }


//    cout<<mp["sakib"]<<endl;

//    for (auto it=mp.begin();it!=mp.end(); it++)
//    {
//         cout<<it->first<<" "<<it->second<<endl;
//    }

for(auto it : mp)
{
    cout<<it.first<<" "<<it.second<<endl;
}
    
    return 0;
}