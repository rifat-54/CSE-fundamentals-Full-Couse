#include<bits/stdc++.h>
using namespace std;
int main()
{
   list<int>mylist={10,20,30,40,31,10,50,20,50};
//    mylist.remove(20);
    // mylist.sort();
    // mylist.sort(greater<int>());

    // mylist.unique();

    mylist.reverse();
   for(int val:mylist)
   {
        cout<<val<<" ";
   } 
    return 0;
}