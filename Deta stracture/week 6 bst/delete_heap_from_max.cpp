#include <bits/stdc++.h>
using namespace std;
void insert_heap(vector<int> &v, int x)
{
    v.push_back(x);
    int cur_idx = v.size() - 1;
    
    while (cur_idx != 0)
    {
        int par_idx = (cur_idx - 1) / 2;
        if (v[par_idx] < v[cur_idx])
        {
            swap(v[par_idx], v[cur_idx]);
        }
        else
        {
            break;
        }
        cur_idx = par_idx;
    }
}
void print_heap(vector<int> v)
{
    for (int val : v)
        cout << val << " ";
    cout << endl;
}

void delete_heap_max(vector<int> &v)
{
    v[0] = v[v.size() - 1];
    v.pop_back();
    int cur_idx = 0;
    int left = cur_idx * 2 + 1;
    int right = cur_idx * 2 + 2;
    int last = v.size() - 1;
    while (true)
    {
        if (left <= last && right <= last)
        {
            if (v[left] >= v[right] && v[left] > v[cur_idx])
            {
                swap(v[left], v[cur_idx]);
                cur_idx = left;
            }
            else if (v[right] >= v[left] && v[right] > v[cur_idx])
            {
                swap(v[right], v[cur_idx]);
                cur_idx = right;
            }
            else
            {
                break;
            }
        }
        else if (left < last)
        {
            if (v[left] > v[cur_idx])
            {
                swap(v[left], v[cur_idx]);
                cur_idx = left;
            }
        }
        else if (right < last)
        {
            if (v[right] > v[cur_idx])
            {
                swap(v[right], v[cur_idx]);
                cur_idx = right;
            }
            else
            {
                break;
            }
        }
        else
        {
            break;
        }
    }
}

int main()
{
    vector<int> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        insert_heap(v, x);
    }
    print_heap(v);
    delete_heap_max(v);
    delete_heap_max(v);
    
    print_heap(v);

    return 0;
}