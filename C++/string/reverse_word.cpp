#include<bits/stdc++.h>
using namespace std;
void fun(stringstream &ss)
{
    string word;
    if(ss>>word)
    {
        fun(ss);
        reverse(word.begin(),word.end());
        cout<<word<<endl;
        
    }
}
int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    fun(ss);
    // ss<<s;
    // string word;
    // while (ss>>word)
    // {
    //     cout<<word<<endl;
    // }
    

    return 0;
}