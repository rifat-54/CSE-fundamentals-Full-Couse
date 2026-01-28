#include<bits/stdc++.h>
using namespace std;
int main()
{
   string a;
   string b;
   while (cin>>a>>b)
   {
        vector<char>v;
        for(char c:b){
            v.push_back(c);
        }
        for (int i =a.length(); i >=0; i--)
        {
            if(a[i]==v.back())
            {
                v.pop_back();
            }
        }
        
        if(v.empty()) cout<<"Possible"<<endl;
        else cout<<"Impossible"<<endl;
   }

    return 0;
}