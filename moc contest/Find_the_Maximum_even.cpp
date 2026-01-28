#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n + 1];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int mx = INT_MIN;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] % 2 == 0 && a[i] > mx)
        {
            mx = a[i];
        }
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            if (a[i] + a[j] >= mx && (a[i] + a[j]) % 2 == 0)
            {
                mx = a[i] + a[j];
                // cout<<a[i]<<" "<<a[j]<<endl;
            }
        }
    }

   

    cout << mx << endl;

    return 0;
}