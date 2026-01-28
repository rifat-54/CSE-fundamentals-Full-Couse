#include<bits/stdc++.h>
using namespace std;
int main()
{
   list<int>mylist={10,20,30,40,50,30,70};
//    vector<int>v={100,200,300};
    // list<int>newlist={1,3,4,5,6,7,8};
    // mylist.insert(next(mylist.begin(),1),{100,200,300,400});
    // mylist.insert(next(mylist.begin(),1),v.begin(),v.end());

    // mylist.erase(next(mylist.begin(),2),next(mylist.begin(),5));


    // replace(mylist.begin(),mylist.end(),30,100);
    // for(int val:mylist)
    // {
    //     cout<<val<<" ";
    // }

    auto it=find(mylist.begin(),mylist.end(),20);
    if(it==mylist.end())
    {
        cout<<"not found";
    }else
        cout<<"found";
    
    return 0;
}