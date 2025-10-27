#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n), b(m);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int j = 0; j < m; j++)
        {
            cin >> b[j];
        }
        sort(b.begin(), b.end());
        const long long c = 1152921504606846976LL;

        long long d = -1152921504606846976LL;
        bool e = true;

        for (int i = 0; i < n; i++)
        {
            long long f = c;
            if (a[i] >= d)
                f = a[i];

            long long g = d + a[i];
            long long h = c;
            auto it = lower_bound(b.begin(), b.end(), g);
            if (it != b.end())
            {
                h = (*it) - a[i];
            }

            long long k = min(f, h);
            if (k == c)
            {
                e = false;
                break;
            }
            d = k;
        }

        if (e)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }

    }

    return 0;
}
