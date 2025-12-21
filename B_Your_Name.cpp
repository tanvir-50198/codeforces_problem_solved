#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
       int n;
       cin >> n;
       vector<int>v(n);
       bool a=false,b=false;

       for(int i=0;i<n;i++)
       {
           cin>>v[i];
            if(v[i]%2==0)a=true;
            else b=true;

       }
        if(a==true&&b==true)
        {
            sort(v.begin(),v.end());
        }
        for(int i=0;i<n;i++)
        {
           cout<<v[i]<<" ";
        }
        cout<<endl;

    }
}

