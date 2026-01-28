#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        int rol;
        string name;
        int mark;
};


int main()
{
   int n;
   cin>>n;
   student a[n];
   for (int i = 0; i < n; i++)
   {
    cin>>a[i].rol>>a[i].name>>a[i].mark;
   }

   int i=0;
   int j=n-1;
   while (i<j)
   {
       swap(a[i].mark,a[j].mark);
       i++;
       j--;
   }

   for (int i = 0; i < n; i++)
   {
       cout<<a[i].rol<<" "<<a[i].name<<" "<<a[i].mark<<endl;
   }
   
   
    
    return 0;
}