#include<bits/stdc++.h>
using namespace std;
int main()
{
   list<int>mylist;
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
        int x,v;
        cin>>x>>v;
        if(x==0)
        {
            mylist.push_front(v);
        }else if(x==1)
        {
            mylist.push_back(v);
        }else
        {
            if(v>=mylist.size())
            {

            }else
            {
                mylist.erase(next(mylist.begin(),v));
            }
        }
        cout<<"L -> ";
        for(int val:mylist)
        {
            cout<<val<<" ";
        }
        cout<<endl;
        mylist.reverse();
        cout<<"R -> ";
        for(int val:mylist)
        {
            cout<<val<<" ";
        }
        cout<<endl;
        mylist.reverse();
   }
    
    return 0;
}