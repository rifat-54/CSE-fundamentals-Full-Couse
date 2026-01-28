#include <bits/stdc++.h>
using namespace std;
class cmp
{
public:
    bool operator()(pair<string, int> &a, pair<string, int> &b)
    {
        if (a.second < b.second)
            return true;
        else if (a.second > b.second)
            return false;
        else
        {
            return a.first<b.first;
        }
    }
};

int main()
{
    int n;
    cin >> n;
    map<string,int> mp;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        priority_queue<pair<string, int>, vector<pair<string, int>>, cmp> pq;

        string s;

        getline(cin, s);
        string word;
        stringstream ss(s);
        
        while (ss >> word)
        {
            
            mp[word]++;
        }
        for (auto it : mp)
        {
            pq.push({it.first, it.second});
        }
        
        
        

        if(!pq.empty())
        {
            
            cout << pq.top().first << " " << pq.top().second << endl;
        }

        
    }

    return 0;
}