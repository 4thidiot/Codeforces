#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, k;
    long long p;
    cin >> n >> k >> p;

    vector<long long> a(n);
    long long total = 0;

    for (long long &x : a) {
        cin >> x;
        total += x;
    }

    sort(a.begin(), a.end());

    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        pref[i + 1] = pref[i] + a[i];
    }

    long long answer = total;
    for (int glasses = 1; glasses <= n / k; ++glasses) {
        long long fresh_sum = pref[glasses * k];
        long long joy = total - fresh_sum + glasses * p;
        answer = max(answer, joy);
    }

    cout << answer << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}