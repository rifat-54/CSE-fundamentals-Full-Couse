#include <bits/stdc++.h>
using namespace std;
int main()
{
    // priority_queue<int> pq;
    // pq.push(10);
    // pq.push(40);
    // pq.push(80);
    // pq.push(60);

    // while (!pq.empty())
    // {
    //     cout << pq.top() << endl;
    //     pq.pop();
    // }

    //    min

    // priority_queue<int, vector<int>, greater<int>> min;
    
    priority_queue<pair<string,int>>pq;
    pq.push({"rifat",34});
    pq.push({"sakiv",23});
    pq.push({"akib",34});
    pq.push({"fakib",8});
    
    while (!pq.empty())
    {
        cout<<pq.top().first<<" "<<pq.top().second<<endl;
        pq.pop();
    }
    
    return 0;
}