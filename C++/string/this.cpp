#include<bits/stdc++.h>
using namespace std;
class person
{
    public:
        string name;
        int age;
        person(string name,int age)
        {
            this->name=name;
            this->age=age;
            
        }
        void total()
        {
            cout <<"hello"<<endl;
        }
};

int main()
{
    person alk("ak ak kama",34);
    cout<<alk.name<<endl<<alk.age<<endl;
    return 0;
}