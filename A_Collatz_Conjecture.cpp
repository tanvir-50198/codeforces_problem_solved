#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);

        int x = -1;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] == n)
            {
                x = i;
            }
        }
        bool cnt = true;

        for (int i = 0; i < x; ++i)
        {
            if (v[i] > v[i + 1])
            {
                cnt = false;
                break;
            }
        }

        if (cnt)
        {

            for (int i = x; i < n - 1; ++i)
            {
                if (v[i] < v[i + 1])
                {
                    cnt = false;
                    break;
                }
            }
        }

        if (cnt)
        {
            cout << "YES"<<endl;
        }
        else
        {
            cout << "NO"<<endl;
        }
    }


}

