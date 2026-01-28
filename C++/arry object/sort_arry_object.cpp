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
    
   for (int i = 0; i < n-1; i++)
   {
    for (int j = i+1; j < n; j++)
    {
        if(a[i].mark==a[j].mark)
        {
            if(a[i].rol>a[j].rol)
            {
                swap(a[i],a[j]);
            }
        }
        else if(a[i].mark<a[j].mark) 
        {
            swap(a[i],a[j]);
        }
    }
    
   }
   
  for (int i = 0; i < n; i++)
  {
    cout<<a[i].name<<" "<<a[i].rol<<" "<<a[i].mark<<endl;
  }
  
    
    return 0;
}