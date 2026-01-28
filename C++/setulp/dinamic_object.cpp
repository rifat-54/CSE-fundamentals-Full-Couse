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
int main()
{
    student *p =new student(3,232,4.2321);

    cout<<p->cls<<" "<<p->rol<<" "<<p->gpa<<endl;
    delete p;
    cout<<p->cls<<" "<<p->rol<<" "<<p->gpa<<endl;
    return 0;
}