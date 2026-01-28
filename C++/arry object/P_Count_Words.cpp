#include<bits/stdc++.h>
using namespace std;
int main()
{
   string a;
   getline(cin,a);
   int ctn=0;
   bool found=false;
   for(char c:a)
   {
        if(isalpha(c))
        {
            if(found==false)
            {
                ctn++;
                found=true;
            }
        }
        else
        {
            found=false;

        }
   } 
   cout<<ctn;
    return 0;
}