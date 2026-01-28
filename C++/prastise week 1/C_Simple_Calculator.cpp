#include<bits/stdc++.h>
using namespace std;
int main()
{
   int a,b;
   cin>>a>>b;
   int sum=a+b;
   long long int mul=(long long int)a*b;
   int div=a-b;

    cout<<a<<" "<<"+"<<" "<<b<<" "<<"= "<<sum<<endl;
    cout<<a<<" "<<"*"<<" "<<b<<" "<<"= "<<mul<<endl;
    cout<<a<<" "<<"-"<<" "<<b<<" "<<"= "<<div<<endl;


    
    return 0;
}