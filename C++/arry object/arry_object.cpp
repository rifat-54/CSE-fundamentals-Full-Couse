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
    student *a=new student[n];
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        getline(cin,a[i].name);
        cin>>a[i].rol>>a[i].mark;
    }

    for (int i = 0; i < n; i++)
    {
        cout<<a[i].name<<" "<<a[i].rol<<" "<<a[i].mark<<endl;
    }
    
    
    return 0;
}