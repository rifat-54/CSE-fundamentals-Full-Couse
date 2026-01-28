#include <bits/stdc++.h>
using namespace std;

void fun(vector<int> &v, int n) {
    // Loop through the vector and print each element
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;  // To ensure the output ends with a newline
}

int main() {
    int n;
    cin >> n;  // Input the size of the vector

    vector<int> v(n);  // Declare a vector of size n
    for (int i = 0; i < n; i++) {
        cin >> v[i];  // Input elements into the vector
    }

    fun(v, n);  // Call the function to process and print the vector

    return 0;
}
