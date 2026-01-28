#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   
    // pair<string,int>student=make_pair("rahim",34);
    // cout<<student.first<<" "<<student.second<<"\n";
    // student.first="rakib";
    // pair<string,int>student={"karim",43};
    // auto [name,rool]=student;
    // cout<<name<<" "<<rool<<endl;

    // int n;
    // cin>>n;
    // pair<string,int>student[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin>>student[i].first>>student[i].second;
    // }
    
    // for(auto[x,y]:student){
    //     cout<<x<<" "<<y<<'\n';
    // }

    // for (int i = 0; i < n; i++)
    // {
    //     cout<<student[i].first<<student[i].second<<endl;
    // }

    // tuple<string,int,string,int> t=make_tuple("rifat",12,"dhaka",34);
    // cout<<get<0>(t)<<" "<<get<1>(t)<<" "<<get<2>(t)<<" "<<get<3>(t);

    // auto[name,id,address,phone]=t;
    // cout<<name<<" "<<id<<" "<<phone<<" "<<address;
    
    // tuple<string,int,string> t={"rakib",23,"ak47"};
    // auto[name,roll,subject]=t;
    // cout<<name<<" "<<roll<<" "<<subject<<'\n';


    // pair<string,pair<int,string>>p={"hablu",{324,"2343243"}};
    // cout<<p.first<<" "<<p.second.first<<" "<<p.second.second<<endl;

    pair<string,pair<int,pair<string,int>>>p={"pagla",{14,{"dhaka",87}}};
    string name=p.first;
    int id=p.second.first;
    string addrss=p.second.second.first;
    int roll=p.second.second.second;
    cout<<name<<" "<<id<<" "<<addrss<<" "<<roll<<'\n';
     
    return 0;
}