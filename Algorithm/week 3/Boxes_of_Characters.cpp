#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        string s;
        cin >> s;
        int c = 0;
        int d = 0;
        int v = 0;
        for (char a : s)
        {
            if (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
            {
                v++;
            }
            else if (isdigit(a))
            {
                d++;
            }
            else
            {
                c++;
            }
        }

       

        int ans = 0;
        int CC = c/3;
        int CV=v/2;
        


        ans = max(CC, CV);
        ans = max(ans, d);
        cout << ans << endl;
    }

    return 0;
}