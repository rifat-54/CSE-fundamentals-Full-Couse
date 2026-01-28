#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    // vector <int> v1{1,3,4,5,6,2};
    // vector <int> v(3,4);
    int a[6]={1,2,4,5,7,8};
    vector <int>v(a,a+6);
    cout<<v.size()<<endl; 
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    
    return 0;
}