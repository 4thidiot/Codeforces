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

        int m = (1 << n);
        vector<int> a(m);

        for(int i = 0; i < m; i++)
        {
            cin >> a[i];
            a[i]--;
        }

        bool flag = true;

        while(m > 1)
        {
            for(int i = 0; i < m; i += 2)
            {
                if(a[i] / 2 != a[i+1] / 2)
                {
                    flag = false;
                    break;
                }

                a[i/2] = a[i] / 2;
            }

            if(!flag)
                break;

            m /= 2;
        }

        if(flag)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}