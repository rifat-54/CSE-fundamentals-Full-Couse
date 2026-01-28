#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        string name;
        int rol;
        int mark;
};

bool cmp(student a,student b)
{
    if (a.mark>b.mark) return true;
    else if(a.mark<b.mark) return false;
    else 
    {
        return (a.rol<b.rol);
    }
}

int main()
{
    int n;
    cin>>n;
    student a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i].name>>a[i].rol>>a[i].mark;
    }

    sort(a,a+n,cmp);
    for (int i = 0; i < n; i++)
    {
        cout<<a[i].name<<" "<<a[i].rol<<" "<<a[i].mark<<endl;
    }
    
    
    return 0;
}