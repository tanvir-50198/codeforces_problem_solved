#include <bits/stdc++.h>
using namespace std;

bool haha(int n, vector<long long>& v, long long l)
{
    if (n == 0) return true;

    long long prev = min(v[0], l - v[0]);
    for (int i = 1; i < n; i++)
    {
        long long f = v[i];
        long long z = f;
        long long y = l - f;
        vector<long long> x;

        if (z >= prev) x.push_back(z);
        if (y >= prev) x.push_back(y);

        if (x.empty()) return false;

        prev = *min_element(x.begin(), x.end());
    }

    return true;
}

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
        vector<long long> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        vector<long long> b(m);
        for (int j = 0; j < m; j++) {
            cin >> b[j];
        }

        long long c = b[0];

        if (haha(n, v, c))
        {
            cout << "YES"<<endl;
        }
        else
        {
            cout << "NO"<<endl;
        }
    }

    return 0;
}
