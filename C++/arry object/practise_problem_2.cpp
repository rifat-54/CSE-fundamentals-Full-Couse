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

    int i=0;
    int j=n-1;
    while (i<j)
    {
        swap(a[i],a[j]);
        i++;
        j--;
    }
    

    for (int i = 0; i < n; i++)
    {
        cout<<a[i].name<<" "<<a[i].rol<<" "<<a[i].mark<<endl;
    }
    
    
    
    return 0;
}