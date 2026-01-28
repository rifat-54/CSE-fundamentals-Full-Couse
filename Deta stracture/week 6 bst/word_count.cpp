#include<bits/stdc++.h>
using namespace std;
int main()
{
   string sentence;
//    cin>>sentence;
   getline(cin,sentence);
   string word;
   stringstream ss(sentence);
   map<string,int>mp;
   while (ss>>word)
   {
        mp[word]++;
   }
//    cout<<mp["like"];
   
   for (auto it =mp.begin(); it != mp.end(); it++)
   {
        cout<<it->first<<" "<<it->second<<endl;
   }
   
    return 0;
}