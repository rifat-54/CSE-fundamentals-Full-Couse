#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        string nm;
        int cls;
        char s;
        int id;
        int math_marks;
        int eng_marks;
        int total;

};

 bool cmp(student a,student b)
 {
    if(a.total>b.total) return true;
    else if(a.total<b.total) return false;
    else return(a.id<b.id);
 }
int main()
{
    int n;
    cin>>n;
    student a[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i].nm>>a[i].cls>>a[i].s>>a[i].id>>a[i].math_marks>>a[i].eng_marks;
        a[i].total=a[i].math_marks+a[i].eng_marks;

    }
    
    sort(a,a+n,cmp);

    for (int i = 0; i < n; i++)
    {
        cout<<a[i].nm<<" "<<a[i].cls<<" "<<a[i].s<<" "<<a[i].id<<" "<<a[i].math_marks<<" "<<a[i].eng_marks<<endl;
    }
    
    
    return 0;
}