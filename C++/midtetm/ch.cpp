#include <bits/stdc++.h>
using namespace std;

int main() {
    char a[10000];
    while (cin.getline(a, 10000)) {
        // Sort only the characters that have been read
        int len = strlen(a);
        sort(a, a + len);

        // Print the sorted string without spaces
        for (int i = 0; a[i] != '\0'; i++) {
            if (a[i] != ' ') {
                cout << a[i];
            }
        }
        cout << endl; // Add a newline after printing each sorted line
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;

int main() {
    char a[10000];
    while (cin.getline(a, 10000)) {
        // Sort only the characters that have been read
        sort(a, a + strlen(a));

        // Print the sorted string without spaces
        for (int i = 0; a[i] != '\0'; i++) {
            if (a[i] != ' ') {
                cout << a[i];
            }
        }
        cout << endl; // Add a newline after printing each sorted line
    }
    return 0;
}
