#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int a, b;
    cin >> a >> b;

    if(a == b)
    {
        cout << -1 << endl;
        return;
    }

    int g = __gcd(a, b);
    int x = a / g, y = b / g;
    int n = x, m = y;

    long long ans = INT_MAX;

    for(int i = 2; 1LL * i * i <= max(n, m); i++)
    {
        if(x % i == 0 || y % i == 0)
        {
            long long p = i;

            while(g % p == 0)
                p *= i;

            ans = min(ans, p);

            while(x % i == 0)
                x /= i;

            while(y % i == 0)
                y /= i;
        }
    }

    for(int i : {x, y})
    {
        if(i > 1)
        {
            long long p = i;

            while(g % p == 0)
                p *= i;

            ans = min(ans, p);
        }
    }

    cout << ans << endl;
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }
}