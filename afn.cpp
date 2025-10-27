#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);
        int cnt0=0,cnt1=0;
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            if(v[i]==0)cnt0++;
            if(v[i]==-1)cnt1++;
        }
        if(cnt1%2==0)cout<<cnt0<<endl;
        else cout<<cnt0+2<<endl;
    }

    return 0;
}

