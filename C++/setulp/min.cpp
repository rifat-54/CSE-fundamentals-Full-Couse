#include<iostream>
#include<algorithm>
#include<utility>
using namespace std;
// void swap(int *a,int* b)
// {
//     int temp=*a;
//     *a=*b;
//    * b=temp;
// }

int main()
{
    int a,b;
    cin>>a>>b;
    swap(a,b);
    // swap(&a,&b);
    cout<<a<<" "<<b;
    // int a,b,c,d,e;
    // cin>>a>>b>>c>>d>>e;
    // (a<b)? cout<<a :cout<<b;

    // int mn=min({a,b,c,d,e});
    // int mx=max({a,b,c,d,e});
    // cout<<mn<<" "<<mx <<endl;
}