#include<bits/stdc++.h>
using namespace std;
int main()
{
   char a[1000000];
   while(cin.getline(a,1000000))
   {
        sort(a,a+strlen(a));
         for (int i = 0; a[i]!='\0'; i++)
   {
    
    if (a[i]!=' ')
    {
        cout<<a[i];
    }
    
   }
    cout<<endl;
   }
   
  
   
  
   
   

    return 0;
}