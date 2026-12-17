#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, ans = 0;
        string s;
        cin >> n >> s;

        for(int i = 1; i <= n; i++)
        {
            if(s[i] == s[i-1])
            {
                ans++;

                while(i < n && s[i] == s[i+1])
                {
                    i++;
                }
            }
        }

        cout << ans << endl;
    }
}