#include<bits/stdc++.h>
using namespace std;
int * fun()
{
    int *a=new int;
    *a=10;
    cout<<"fun "<<a<<endl;
    return a;
}
int main()
{
    int *p=fun();
    cout<<"main "<<*p;
    // int *a=new int ;
    // *a=10;
    // cout<<*a<<endl;
    // float *b=new float;
    // *b=2.224324;
    // cout<<fixed<<setprecision(3)<<*b;
}


