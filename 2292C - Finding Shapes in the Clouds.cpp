#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    if (n % 2 == 1) {
        cout << "NO\n";
        return;
    }

    bool starts_with_zero = true;
    bool starts_with_one = true;

    for (int i = 0; i < n; ++i) {
        char first = (i % 2 == 0 ? '0' : '1');
        char second = (i % 2 == 0 ? '1' : '0');
        if (s[i] != first) starts_with_zero = false;
        if (s[i] != second) starts_with_one = false;
    }

    cout << (starts_with_zero || starts_with_one ? "NO\n" : "YES\n");
}

int main() {

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}