#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tt;
    cin >> tt;
    while (tt--)
    {
        int nn;
        cin >> nn;
        string ss;
        cin >>ss;
        int x = 0, y = 0;
        for (char a: ss)
        {
            if (a == '-') x++;
            else y++;
        }
        if (x < 2 || y == 0)
        {
            cout << 0 << endl;
        }
        else
        {
            cout << (1LL *x*x/4) * y << endl;
        }
    }

}
