#include <bits/stdc++.h>
using namespace std;
class student
{
public:
    string name;
    int rool;
    int marks;
    student(string name, int rool, int marks)
    {
        this->name = name;
        this->rool = rool;
        this->marks = marks;
    }
};

class cmp
{
public:
    bool operator()(student a, student b)
    {
        if (a.marks < b.marks)
        {
            return true;
        }
        else if (a.marks > b.marks)
        {
            return false;
        }
        else
        {
            if (a.rool > b.rool)
                return true;
            else
                return false;
        }
    }
};

int main()
{
    priority_queue<student, vector<student>, cmp> pq;

    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string name;
        int rool;
        int marks;
        cin >> name >> rool >> marks;
        student obj(name, rool, marks);
        pq.push(obj);
    }
    int q;
    cin >> q;
    for (int i = 0; i < q; i++)
    {

        int c;
        cin >> c;
        if (c == 0)
        {
            string name;
            int rool;
            int marks;
            cin >> name >> rool >> marks;
            student obj(name, rool, marks);
            pq.push(obj);
            cout << pq.top().name << " " << pq.top().rool << " " << pq.top().marks << endl;
            
        }
        else if (c == 2)
        {
            if (!pq.empty())
            {
                pq.pop();
                if (!pq.empty())
                    cout << pq.top().name << " " << pq.top().rool << " " << pq.top().marks << endl;
                else
                    cout << "Empty" << endl;
            }
            else
            {
                cout << "Empty" << endl;
            }
        }
        else if (c == 1)
        {
            if (pq.empty())
                cout << "Empty" << endl;
            else
                cout << pq.top().name << " " << pq.top().rool << " " << pq.top().marks << endl;
        }
    }

   

    return 0;
}