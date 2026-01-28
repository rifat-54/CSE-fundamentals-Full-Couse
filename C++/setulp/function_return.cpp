#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        int cls;
        int rol;
        double gpa;

    student(int cls,int rol,double gpa)
    {
        this->cls=cls;
        this->rol=rol;
        this->gpa=gpa;
    }
      
};
student* fun()
{
    student* rahim=new student(3,34,4.234);
    return rahim;
    // student **p=&rahim;
    // return *p;
}

int main()
{
    student* ans=fun();
    // cout<<ans.cls<<" "<<ans.rol<<" "<<ans.gpa<<endl;

    cout<<ans->cls<<" "<<(*ans).rol<<" "<<ans->gpa<<endl;
    delete ans;
        cout<<ans->cls<<" "<<(*ans).rol<<" "<<ans->gpa;
    return 0;
}