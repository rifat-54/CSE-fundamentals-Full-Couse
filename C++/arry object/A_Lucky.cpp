#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   for (int k = 0; k < n; k++)
   {
    string a;
    cin>>a;
    int first=0;
    int sec=0;
    int i=0;
    int j=5;
    while (i<j)
    {
      first= first+a[i];
      sec=sec+a[j];
      i++;
      j--;

    }

    if(first==sec) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

   }
   
   
    
    return 0;
}