#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    vector<int> b;
    for (int i = n - k / 2; i < n; i++) {
        b.push_back(a[i]);
    }

    b.push_back(0);

    int cost = 0;
    while (cost < b.size() && b[cost] == cost) {
        cost++;
    }

    cout << cost << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
