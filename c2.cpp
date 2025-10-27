#include <iostream>
#include <vector>
using namespace std;

bool can_sort(int n, vector<long long>& a, long long b_val) {
    if (n == 0) return true;

    long long prev = min(a[0], b_val - a[0]);
    for (int i = 1; i < n; i++) {
        long long current = a[i];
        long long option1 = current;
        long long option2 = b_val - current;
        vector<long long> valid_options;

        if (option1 >= prev) valid_options.push_back(option1);
        if (option2 >= prev) valid_options.push_back(option2);

        if (valid_options.empty()) return false;

        prev = *min_element(valid_options.begin(), valid_options.end());
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<long long> b(m);
        for (int j = 0; j < m; j++) {
            cin >> b[j];
        }

        long long b_val = b[0];

        if (can_sort(n, a, b_val)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}

