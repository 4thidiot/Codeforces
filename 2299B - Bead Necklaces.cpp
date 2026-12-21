#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long n;
        cin >> n;

        if(n % 2 == 0)
            cout << n / 2 << endl;

        else if(n % 3 == 0)
            cout << n / 3 << endl;

        else
        {
            long long ans = 1;

            if(n % 5 == 0)
                ans = n / 5;

            if(n % 6 == 1 && n >= 25)
                ans = max(ans, (n - 13) / 6);

            if(n % 6 == 5 && n >= 35)
                ans = max(ans, (n - 17) / 6);

            for(int i = 7; i <= 11; i += 2)
            {
                if(n % i == 0)
                    ans = max(ans, n / i);
            }

            cout << ans << endl;
        }
    }
}