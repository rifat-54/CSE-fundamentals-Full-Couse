#include<bits/stdc++.h>
using namespace std;
int main()
{
   string a;
   getline(cin,a);
   stringstream ss(a);
   string word;
   int ctn=0;
//    while (ss>>word)
//    {
//     ctn++;
//    }
ss>>word;
cout<<word;
for(;ss>>word;)
{
    reverse(word.begin(),word.end());
    cout<<" "<<word;
    // for(char c:word)
    // {
    //     cout<<c<<" ";
    // }
    
    // ctn++;
}
//    cout<<ctn;
    return 0;
}