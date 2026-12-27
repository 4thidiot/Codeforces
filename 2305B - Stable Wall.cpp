#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n, m;
    cin >> t;
    for (int tc = 0; tc < t; ++tc) {
        cin >> n >> m;
        vector<string> a(n);
        for (auto& s : a)
            cin >> s;
        sort(a.begin(), a.end());
        bool ok = true;
        for (int i = 1; i < n; ++i)
            for (int j = 0; j < m; ++j)
                ok &= a[i - 1][j] <= a[i][j];
        cout << (ok ? "YES" : "NO") << endl;
    }
}