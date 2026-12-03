#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        ll c;
        cin >> n >> c;

        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        for (int i = 0; i < n; i++)
            a[i] -= c;

        for (int i = 0; i < n / 2; i++)
            a[i] = max(a[i], 0LL);

        ll ans = 0;

        for (int i = 0; i < n; i++)
            ans += a[i];

        cout << ans << '\n';
    }

    return 0;
}