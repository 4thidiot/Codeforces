#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        long long x, k;
        cin >> x >> k;
        long long l = k + k / 2;
        long long r = 2 * k + (k + 1) / 2;
        cout << (l <= x && x <= r ? "YES\n" : "NO\n");
    }
}