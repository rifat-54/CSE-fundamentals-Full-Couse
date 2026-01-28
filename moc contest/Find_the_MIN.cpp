#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    priority_queue<int, vector<int>, greater<int>> pq;
    while (t--)
    {
        int type;
        cin >> type;

        if (type == 1)
        {
            long long int num;
            cin >> num;
            pq.push(num);
        }
        else if(type==2)
        {
            if (pq.empty())
            {
                cout << "empty\n";
            }
            else
            {
                long long int tt=pq.top();
                cout << pq.top() << "\n";
                pq.pop();
                while(!pq.empty() && pq.top()==tt)
                {
                    pq.pop();
                }
            }
        }
    }

    return 0;
}