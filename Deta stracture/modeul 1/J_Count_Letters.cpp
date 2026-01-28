#include<bits/stdc++.h>
using namespace std;
int main()
{
     string a;
     cin>>a;
    
     int ctn[26]={0};
     for (int i = 0; i < a.size(); i++)
     {
         ctn[a[i]-'a']++;
     }
     
     for (char i = 'a'; i <= 'z'; i++)
     {
        if(ctn[i-'a']!=0)
        {
            cout<<i<<" : "<<ctn[i-'a']<<endl;
        }
     }
     
    
     

    return 0;
}