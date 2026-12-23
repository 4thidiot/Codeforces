#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int o = 0, ans = 0;
        bool l = false;

        for(int i = 0; i < n; i++)
        {
            if(s[i] == 'o')
                o++;
        }

        for(int i = n-2; i >= 1; i--)
        {
            if(s[i+1] == 'l')
                l = true;

            if(i == n-2 && s[n-1] == 'o')
                o--;

            if(s[i] == 'o')
                o--;

            int cost = (s[i] != 'w') + (!l);

            if(cost <= k)
            {
                int cnt = min(i, o + k - cost);

                if(cnt > 0)
                    ans = max(ans, cnt + 2);
            }
        }

        cout << ans << endl;
    }
}