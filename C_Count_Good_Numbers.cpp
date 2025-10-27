#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

// Check if number is "good" (not divisible by 2,3,5,7 and >= 2)
bool isGood(int x) {
    if (x < 2) return false;  // FIX: exclude 1
    if (x % 2 == 0 || x % 3 == 0 || x % 5 == 0 || x % 7 == 0) return false;
    return true;
}

// Count good numbers up to n
long long countGood(long long n) {
    if (n < 2) return 0;
    const int BLOCK = 210;
    const int GOOD_IN_BLOCK = 48; // phi(210)

    long long blocks = n / BLOCK;
    long long res = blocks * GOOD_IN_BLOCK;

    // Count remainder part [blocks*210+1 .. n]
    for (int i = 1; i <= n % BLOCK; i++) {
        if (isGood(i)) res++;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long l, r;
        cin >> l >> r;
        cout << countGood(r) - countGood(l - 1) << "\n";
    }
    return 0;
}
