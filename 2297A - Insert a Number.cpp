
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, x;
        cin >> n >> x;

        long long s1 = x, s2 = 0;
        int mx = 0;

        for(int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            mx = max(mx, a);

            s1 += max(mx, x);
            s2 += mx;

            cout << max(s1, s2 + max(mx, x)) << " ";
        }

        cout << endl;
    }
}
