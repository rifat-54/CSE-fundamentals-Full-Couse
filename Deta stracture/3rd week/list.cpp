#include<bits/stdc++.h>
using namespace std;
int main()
{
    // list<int>mylist2={1,2,3,4,5,6,7};
    // list<int>mylist(mylist2);

    // int a[5]={10,20,30,40,50};
    // list<int>mylist(a,a+5);

    vector<int>v={100,200,300};
    list<int>mylist(v.begin(),v.end());

    // for(auto it=mylist.begin();it!=mylist.end();it++)
    // {
    //     cout<<*it<<" ";
    // }

    for(int val:mylist)
    {
        cout<<val<<" ";
    }
    return 0;
}