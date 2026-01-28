#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
        int rol;
        int cls;
        double gpa;

    student(int rol,int cls,double gpa)
    {
        this->rol=rol;
    //    (*this).rol=rol;
    //    (*this).cls=cls;
        this->cls=cls;
       (*this).gpa=gpa;
    }

};
int main()
{
    student rahim(23,4,3.452);
    student ka(54,4,5.0012);
   

    cout<<rahim.rol<<" "<<rahim.cls<<" "<<rahim.gpa<<endl;
    cout<<ka.rol<<" "<<ka.cls<<" "<<ka.gpa<<endl;
    return 0;
}