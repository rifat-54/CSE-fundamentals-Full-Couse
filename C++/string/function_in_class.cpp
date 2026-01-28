#include<bits/stdc++.h>
using namespace std;
class person
{
    public:
        string name;
        int age;
        int m1;
        int m2;

        person(string nm,int ag,int mark1,int mark2)
        {
            name=nm;
            age=ag;
            m1=mark1;
            m2=mark2;
        }
        void fun()
        {
            cout<<"hello how are you"<<endl;
        }
        int total_marlks()
        {
            return m1+m2;
        }
};

int main()
{
    person ak("ak al hasan",23,25,63);
    cout<<ak.name<<endl<<ak.age<<endl;
    ak.fun();
    cout<<ak.total_marlks()<<endl;
    
    return 0;
}