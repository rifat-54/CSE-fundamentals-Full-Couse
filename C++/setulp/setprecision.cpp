#include<iostream>
#include<stdio.h>
#include<iomanip>
using namespace std;
int main()
{
    double a;
    cin>>a;
    // printf("%.5lf\n",a);
    cout<<fixed<<setprecision(2)<<a<<endl;
}