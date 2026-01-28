#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="programmingPhytronheroPhytronsfdkjajf";
    int ctn=0;
    while (s.find("Phytron")!=-1)
    {
        s.replace(s.find("Phytron"),7," ");
        ctn++;
    }
    
    cout<<ctn<<endl;
    cout<<s<<endl; 
    return 0;
}