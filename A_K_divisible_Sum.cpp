///In the name of Allah

#include <bits/stdc++.h>
using namespace std ;

int main ()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n , k;
        cin >> n >> k;
        if (n == 1)
        {
            cout << k << endl;
        }
        else if(n == k)
        {
            cout << 1 << endl;
        }
        else if(n < k)
        {
            if( k % n != 0)
            {
                cout << (k/n)+1 << endl;
            }
            else
            {
                cout << k/n << endl;
            }
        }
         else
         {
             if(n % k != 0)
             {
                 cout << (n/k)+1 << endl;
             }
             else
             {
                 cout << n/k << endl;
             }
         }
    }
}
