#include <bits/stdc++.h>
using namespace std;

int main() {
    long long int n, q;
    cin >> n >> q;

    // প্রতিটি সংখ্যাকে তার প্রয়োজনীয় স্থানে সংরক্ষণ করা
    vector<long long> a(n + 1);  // 1-based indexing, so size is n+1
    for (long long i = 1; i <= n / 2; i++) {
        a[2 * i - 1] = i;  // Odd index
        a[2 * i] = i;      // Even index
    }

    // প্রতিটি কুইয়েরির উত্তর দেওয়া
    while (q--) {
        long long ll, rr;
        cin >> ll >> rr;

        long long sum = 0;
        // \(ll\) থেকে \(rr\) পর্যন্ত সরাসরি যোগফল বের করা
        for (long long i = ll; i <= rr; i++) {
            sum += a[i];
        }

        cout << sum << endl;  // যোগফল আউটপুট করা
    }

    return 0;
}
