#include <bits/stdc++.h>
using namespace std;

bool c(int d, vector<int>& x, int y, int k) {
    if (d == 0) return (y + 1) >= k;
    vector<pair<int, int>> v;
    int n = x.size();
    for (int i = 0; i < n; i++) {
        long long l = (long long)x[i] - (d - 1);
        long long r = (long long)x[i] + (d - 1);
        if (l > y || r < 0) continue;
        int a = max(0, (int)l);
        int b = min(y, (int)r);
        v.push_back({a, b});
    }
    if (v.empty()) return (y + 1) >= k;
    sort(v.begin(), v.end());
    vector<pair<int, int>> m;
    int s = v[0].first;
    int e = v[0].second;
    for (int i = 1; i < v.size(); i++) {
        if (v[i].first <= e + 1) e = max(e, v[i].second);
        else {
            m.push_back({s, e});
            s = v[i].first;
            e = v[i].second;
        }
    }
    m.push_back({s, e});
    long long f = 0;
    for (auto &p : m) f += (p.second - p.first + 1);
    return (y + 1 - f) >= k;
}

vector<int> g(int d, vector<int>& x, int y, int k) {
    if (d == 0) {
        vector<int> r;
        for (int i = 0; i < k; i++) r.push_back(i);
        return r;
    }
    vector<pair<int, int>> v;
    int n = x.size();
    for (int i = 0; i < n; i++) {
        long long l = (long long)x[i] - (d - 1);
        long long r = (long long)x[i] + (d - 1);
        if (l > y || r < 0) continue;
        int a = max(0, (int)l);
        int b = min(y, (int)r);
        v.push_back({a, b});
    }
    vector<pair<int, int>> m;
    if (!v.empty()) {
        sort(v.begin(), v.end());
        int s = v[0].first;
        int e = v[0].second;
        for (int i = 1; i < v.size(); i++) {
            if (v[i].first <= e + 1) e = max(e, v[i].second);
            else {
                m.push_back({s, e});
                s = v[i].first;
                e = v[i].second;
            }
        }
        m.push_back({s, e});
    }
    vector<int> r;
    int cur = 0;
    for (auto &p : m) {
        int l = p.first, q = p.second;
        for (int i = cur; i < l; i++) {
            r.push_back(i);
            if (r.size() == k) return r;
        }
        cur = q + 1;
    }
    for (int i = cur; i <= y; i++) {
        r.push_back(i);
        if (r.size() == k) return r;
    }
    return r;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n, k, y;
        cin >> n >> k >> y;
        vector<int> x(n);
        for (int i = 0; i < n; i++) cin >> x[i];
        sort(x.begin(), x.end());
        int l = 0, h = y + 2, d = 0;
        while (l <= h) {
            int m = (l + h) / 2;
            if (c(m, x, y, k)) {
                d = m;
                l = m + 1;
            } else h = m - 1;
        }
        vector<int> r = g(d, x, y, k);
        for (int i = 0; i < k; i++) cout << r[i] << " ";
        cout << "\n";
    }
    return 0;
}
