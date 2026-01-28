#include<bits/stdc++.h>
using namespace std;
// void fun(stringstream &ss)
// {
//     string word;
//     if(ss>>word)
//     {
//         for (int i = word.length()-1; i >=0; i--)
//         {
//             cout<<word[i];
//         }
//         // if(!ss.eof())
//         cout<<" ";
        
//         fun(ss);
        
        
        
//     }
    
// }

int main()
{
   string s;
   getline(cin,s) ;
   stringstream ss(s);
   string word;
   ss>>word;
   reverse(word.begin(),word.end());
   cout<<word;
   while (ss>>word)
   {
      cout<<" ";
      reverse(word.begin(),word.end());
      cout<<word;
    //   if(!ss.eof())
      
   }
   
//    fun(ss);

    return 0;
}