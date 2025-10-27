#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        int a, b;
        cin >> a >> b;

        if ((a + 1 >= b) && ((a + 1) % 9 == b % 9))cout << "YES" << endl;

        else cout << "NO" << endl;
    }
}
