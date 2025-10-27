#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> sets(n);
        vector<int> freq(m + 1, 0);
        set<int> all_elements;

        for (int i = 0; i < n; i++) {
            int l;
            cin >> l;
            sets[i].resize(l);
            for (int j = 0; j < l; j++) {
                cin >> sets[i][j];
                freq[sets[i][j]]++;
                all_elements.insert(sets[i][j]);
            }
        }

        // যদি সব সংখ্যা কভার না হয়
        if ((int)all_elements.size() < m) {
            cout << "NO\n";
            continue;
        }

        // forced set গুলো বের করি
        vector<bool> forced(n, false);
        for (int x = 1; x <= m; x++) {
            if (freq[x] == 1) {
                for (int i = 0; i < n; i++) {
                    if (find(sets[i].begin(), sets[i].end(), x) != sets[i].end()) {
                        forced[i] = true;
                        break;
                    }
                }
            }
        }

        int optional = 0;
        for (int i = 0; i < n; i++) {
            if (!forced[i]) optional++;
        }

        if (optional >= 2) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
