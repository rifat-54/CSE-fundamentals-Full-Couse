#include<bits/stdc++.h>
using namespace std;
int main()
{
   string a;
   getline(cin,a);
   stringstream ss(a);
   string word;
   int flag=0;
   while(ss>>word)
   {
    if(word=="rifat")
    {
        flag=1;
    } 
   }
    
    if(flag==1)
    {
         cout<<"yes";
    }
    
    else
    {
         cout<<"no";
    }
   
    return 0;
}