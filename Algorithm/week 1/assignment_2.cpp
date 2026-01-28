#include <bits/stdc++.h>
using namespace std;
vector<int> v[10005];

vector<int> v1;

void bfs(int src)
{
    for (int child : v[src])
    {
        v1.push_back(child);
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    int query;
    cin >> query;
    for (int i = 0; i < query; i++)
    {
        v1.clear();
        int src;
        cin >> src;
        bfs(src);

        sort(v1.begin(), v1.end(), greater<int>());
        if (v1.empty())
        {
            cout << -1;
        }
        else
        {
            for (int val : v1)
            {
                cout << val << " ";
            }
        }

        cout << endl;
    }

    return 0;
}