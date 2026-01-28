#include<bits/stdc++.h>
using namespace std;
int main()
{
   int t;
   cin>>t;
   while (t--)
   {
    int n;
    cin>>n;
    long long int a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }

    int firstmax=INT_MIN;
    int firstIn=0;
    for (int i = 0; i < n; i++)
    {
        if(a[i]>firstmax)
        {
            firstmax=a[i];
            firstIn=i;
        }
    }

    int secondtmax=INT_MIN;
    int secondIn=0;
    for (int i = 0; i < n; i++)
    {
        if(a[i]>secondtmax && a[i]!=firstmax)
        {
            secondtmax=a[i];
            secondIn=i;
        }
    }
    if(firstIn<secondIn)
    {
        cout<<firstIn<<" "<<secondIn<<endl;
    }else
    cout<<secondIn<<" "<<firstIn<<endl;
    
    
   }
    
    return 0;
}