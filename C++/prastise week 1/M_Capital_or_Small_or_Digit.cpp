#include<bits/stdc++.h>
using namespace std;
int main()
{
    char str;
    cin>>str;
    if (str>='0' && str<='9')
    {
        cout<<"IS DIGIT";
    }else if(str>='A' && str<='z')
    {
        cout<<"ALPHA"<<endl;
        if(str>='A' && str<='Z')
        {
            cout<<"IS CAPITAL";
        }else
        {
            cout<<"IS SMALL";
        }
    }
    

    return 0;
}