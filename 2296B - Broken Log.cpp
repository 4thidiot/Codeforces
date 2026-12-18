#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll p = 1e9 + 7;

ll power(ll a, ll b)
{
    ll ans = 1;

    while(b)
    {
        if(b % 2)
            ans = ans * a % p;

        a = a * a % p;
        b /= 2;
    }

    return ans;
}

ll root(ll d)
{
    ll x = power(d, (p + 1) / 4);

    if(x * x % p == d)
        return x;

    return -1;
}

void solve()
{
    int n;
    cin >> n;

    vector<ll> a(n + 1, 0);

    for(int i = 1; i <= n; i++)
        cin >> a[i];

    vector<vector<ll>> g(n + 1,
                         vector<ll>(n + 1, -1));

    for(int i = 0; i <= n; i++)
    {
        for(int j = i + 1; j <= n; j++)
        {
            ll d = (a[j] - a[i] + p) % p;

            ll x = root(d);

            if(x != -1)
                g[i][j] = x;

            if(d == 0)
                g[j][i] = 0;
            else if(x == -1)
                g[j][i] = root(p - d);
        }
    }

    vector<int> path = {0};
    vector<int> vis(n + 1, 0);

    vis[0] = 1;

    while(path.size() < n + 1)
    {
        bool found = false;

        for(int i = 1; i <= n; i++)
        {
            if(vis[i])
                continue;

            for(int j = path.size() - 1; j >= 0; j--)
            {
                if(g[path[j]][i] != -1)
                {
                    path.insert(path.begin() + j + 1, i);

                    vis[i] = 1;
                    found = true;
                    break;
                }
            }

            if(found)
                break;
        }

        if(!found)
        {
            cout << -1 << endl;
            return;
        }
    }

    for(int i = 1; i <= n; i++)
        cout << g[path[i - 1]][path[i]] << " ";

    cout << endl;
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