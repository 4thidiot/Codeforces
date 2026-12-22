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

        vector<int> a(n);
        for(int i = 0; i < n; i++)
            cin >> a[i];

        int l = 0;

        while(l < n && a[l] == n-l)
            l++;

        if(l < n)
        {
            int r = l;

            while(a[r] != n-l)
                r++;

            reverse(a.begin()+l, a.begin()+r+1);
        }

        for(int x : a)
            cout << x << " ";

        cout << endl;
    }
}