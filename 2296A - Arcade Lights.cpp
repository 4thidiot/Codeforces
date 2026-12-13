#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;

        string s, a, b;
        cin >> s >> a >> b;

        int x = 0, c1 = 0, c2 = 0;

        for(int i = 0; i < n; i++)
        {
            if(i > 0 && s[i-1] == 'S')
            {
                x ^= 1;
            }

            c1 += ((a[i] - '0') ^ x);
            c2 += ((b[i] - '0') ^ x);
        }

        if(c1 == c2)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}