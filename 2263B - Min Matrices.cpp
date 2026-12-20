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

        if(k < n || k > 2*n-1)
        {
            cout << -1 << endl;
            continue;
        }

        vector<vector<int>> a(n, vector<int>(n, 0));

        int x = 1;
        int d = k-n;

        a[0][0] = x++;

        for(int i = 1; i <= d; i++)
        {
            a[0][i] = x++;
            a[i][0] = x++;
        }

        for(int i = d+1; i < n; i++)
        {
            a[i][i] = x++;
        }

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(a[i][j] == 0)
                    a[i][j] = x++;

                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}