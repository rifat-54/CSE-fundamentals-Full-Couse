#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        string name;
        int rol;
        int mark;
};
int main()
{
   int n;
   cin>>n;
   student a[n];
   for (int i = 0; i < n; i++)
   {
    cin>>a[i].name>>a[i].rol>>a[i].mark;
   }
    student mn;
     mn.mark=INT_MAX;
     student mx;
     mx.mark=INT_MIN;
   for (int i = 0; i < n; i++)
   {
    if(a[i].mark<mn.mark)
    {
        mn=a[i];
    }

    if(a[i].mark>mx.mark) mx=a[i];
    // cout<<a[i].name<<" "<<a[i].rol<<" "<<a[i].mark<<endl;
   }
   cout<<mn.name<<" "<<mn.rol<<" "<<mn.mark<<endl;
   cout<<mx.name<<" "<<mx.rol<<" "<<mx.mark<<endl;
   
    
    return 0;
}