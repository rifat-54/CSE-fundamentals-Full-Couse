#include <bits/stdc++.h>
using namespace std;
class max_heap
{
    vector<int> v;

public:
    max_heap()
    {
    }
    void up_heapify()
    {
        int cur_idx = v.size() - 1;
        while (cur_idx > 0 && v[cur_idx] > v[(cur_idx - 1) / 2])
        {
            swap(v[cur_idx], v[(cur_idx - 1) / 2]);
            cur_idx = (cur_idx - 1) / 2;
        }
    }

    void push(int x)
    {
        v.push_back(x);
        up_heapify();
    }

    void print_heap()
    {
        for (int val : v)
            cout << val << " ";
        cout << endl;
    }

    void down_heapify(int idx)
    {

        while (1)
        {
            int largest_idx = idx;
            int l = idx * 2 + 1;
            int r = idx * 2 + 2;
            if (l < v.size() && v[idx] < v[l])
                largest_idx = l;
            if (r < v.size() && v[largest_idx] < v[r])
                largest_idx = r;

            if (idx == largest_idx)
                break;
            swap(v[idx], v[largest_idx]);
            idx = largest_idx;
        }
    }

    void pop(int idx)
    {
        swap(v[idx], v[v.size() - 1]);
        v.pop_back();
        down_heapify(idx);
    }

    void arry_to_heap(vector<int> arry)
    {
        v = arry;
        int last_lon_leaf = (v.size() / 2) - 1;

        for (int i = last_lon_leaf; i >= 0; i--)
        {
            down_heapify(i);
        }
    }
    int extract_max()
    {

        int max = v[0];
        pop(0);
        return max;
    }

};

int main()
{
    max_heap heap;
    // heap.push(5);
    // heap.push(1);
    // heap.push(4);
    // heap.push(8);
    // heap.push(2);
    // heap.push(9);
    // heap.pop(2);
    // heap.pop(0);
    // heap.print_heap();
    vector<int> arry = {2, 3, 16, 4, 8, 11, 6, 9, 10};
    heap.arry_to_heap(arry);

    vector<int> result;
    for (int i = 0; i < arry.size(); i++)
    {
        result.push_back(heap.extract_max());
    }
    reverse(result.begin(),result.end());
    for(int val:result)
    {
        cout<<val<<" ";
    }
    // heap.print_heap();
    return 0;
}