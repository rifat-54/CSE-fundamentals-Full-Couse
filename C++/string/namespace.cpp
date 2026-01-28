#include<bits/stdc++.h>
using namespace std;
namespace rakib
{
    string name;
    int age=28;
    void hello()
    { 
        cout<<"rakib namespace"<<endl;
    }
}
namespace sakib
{
    int age=24;
    void hello()
    {
        cout<<"sakib name space"<<endl;
    }
}
// using namespace rakib;
// using namespace sakib;

int main()
{
    cout<<sakib::age<<endl;
    cout<<rakib::age<<endl;
    rakib::hello();
    sakib::hello();
    
    return 0;
}