#include<bits/stdc++.h>
using namespace std;
class person
{
    public:
        string name;
        int age;
        person(string name, int age)
        {
            this->name=name;
            this->age=age;
        }
};

int main()
{
    person* sakib=new person("sakib al hasan",26);
    person* rakib=new person("rakib al hasan",43);
   * rakib= *sakib;
    // rakib->name=sakib->name;
    // rakib->age=sakib->age;
    // delete sakib;
    cout<<rakib->name<<" "<<rakib->age<<endl;
    cout<<sakib->name<<" "<<sakib->age<<endl;
    return 0;
}