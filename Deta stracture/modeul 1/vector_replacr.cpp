#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector<int>v={1,4,4,2,6,7,8,9,6,5,4,3,2,1,34,2};
//    replace(v.begin(),v.end()-1,2,100);
//    for(int x:v)
//         cout<<x<<" "; 

        // vector<int>::iterator it;
        auto it=find(v.begin(),v.end(),3);
        // cout<<*it;
        if(it==v.end())  cout<<"npt found";
        else cout<<"found";
    return 0;
}