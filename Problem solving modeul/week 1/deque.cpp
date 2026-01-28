#include<bits/stdc++.h>
using namespace std;
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   
   deque<int> dq;
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
    int x;
    cin>>x;
    dq.push_back(x);
   }

    dq.push_front(8);
    dq.push_front(34);
    dq.pop_front();
    sort(dq.begin(),dq.end());
    reverse(dq.begin(),dq.end());

   for(int val:dq)
   {
    cout<<val<<" ";
   }
    
     
     
    return 0;
}