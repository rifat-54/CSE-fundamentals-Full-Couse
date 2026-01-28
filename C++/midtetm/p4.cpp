#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        int id;
        char name[100];
        char section;
        int mark;

};
int main()
{
   int n;
   cin>>n;
   for (int i = 0; i < n; i++)
   {
        student a,b,c;
        cin>>a.id>>a.name;
        getchar();
        cin>>a.section;
        getchar();
        cin>>a.mark;
        cin>>b.id>>b.name;
        getchar();
        cin>>b.section;
        getchar();
        cin>>b.mark;
        cin>>c.id>>c.name;
        getchar();
        cin>>c.section;
        getchar();
        cin>>c.mark;

        if (a.mark>=b.mark && a.mark>=c.mark)
        {
            cout<<a.id<<" "<<a.name<<" "<<a.section<<" "<<a.mark<<endl;
        }else if (b.mark>a.mark && b.mark>=c.mark)
        {
            cout<<b.id<<" "<<b.name<<" "<<b.section<<" "<<b.mark<<endl;
        }else if (c.mark>a.mark && c.mark>b.mark)
        {
            cout<<c.id<<" "<<c.name<<" "<<c.section<<" "<<c.mark<<endl;
        }
        
        
        
    
   }
    
    return 0;
}