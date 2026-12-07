#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n + 1), p(n + 1);
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            p[i] = p[i - 1] + a[i];
        }

        int s = p[n];
        int suf = 0, ans = 0;
        map<int, int> cnt;

        for(int i = n - 2; i >= 1; i--) {
            suf += a[i + 2];
            cnt[suf]++;

            int l = p[i];
            if(l + 1 == 0) {
                if(s + 1 == 0) ans += n - 1 - i;
            }
            else if((s + 1) % (l + 1) == 0) {
                int r = (s + 1) / (l + 1) - 1;
                if(cnt.count(r)) ans += cnt[r];
            }
        }

        cout << ans << '\n';
    }
}