#include<bits/stdc++.h>
using namespace std;
int main()
{
   int a,b,c;
   char d,e;
   cin>>a;
   getchar();
   cin>>d>>b;
   getchar();
   cin>>e>>c;
   if (d=='+')
   {
    if (a+b==c)
    {
        cout<<"Yes"<<endl;
    }else
    {
        cout<<a+b<<endl;
    }
    
   }

   if (d=='-')
   {
    if (a-b==c)
    {
        cout<<"Yes"<<endl;
    }else
    {
        cout<<a-b<<endl;
    }
    
   }

   if (d=='*')
   {
    if (a*b==c)
    {
        cout<<"Yes"<<endl;
    }else
    {
        cout<<a*b<<endl;
    }
    
   }
    
    return 0;
}