#include<bits/stdc++.h>
using namespace std;
int main()
{
   vector<int> v;
//    cout<<v.max_size()<<endl; 
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    
    v.push_back(40);
  
    v.push_back(50);
    
     v.resize(2);
     v.resize(5,3);
     
    // v.clear();
    cout<<v.size()<<endl;
    for (int i = 0; i <5; i++)
    {
        cout<<v[i]<<" ";
    }
    
  
    return 0;
}