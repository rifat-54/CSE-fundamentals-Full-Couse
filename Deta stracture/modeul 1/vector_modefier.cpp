#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector <int> x={1,2,3,4,5,6};
   vector<int> a={100,200,300,400};
   x.insert(x.begin()+2,a.begin(),a.end());
   for(int v: x)
        cout<<v<<" ";

//    vector<int>v={10,20,30,40};
//    x=v;
    // x.pop_back();
    // x.pop_back();
    // x.pop_back();
//    for (int i = 0; i < x.size(); i++)
//    {
//         cout<<x[i]<<" ";
//    }
//    cout<<x[4];
    
    return 0;
}