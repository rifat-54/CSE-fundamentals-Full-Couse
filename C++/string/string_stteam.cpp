#include<bits/stdc++.h>
using namespace std;
int main()
{
   string a;
   getline(cin,a); 
   stringstream ss(a);
//    ss<<a;
   string word;
//    ss>>word;
//    cout<<word<<endl;
//    ss>>word;
//    cout<<word<<endl;
//     ss>>word;
//    cout<<word<<endl;
int ctn=0;
while (ss>>word)
{
    ctn++;
    // cout<<word<<endl;
}
cout<<ctn;

   

    return 0;
}