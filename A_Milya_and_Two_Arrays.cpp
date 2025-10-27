#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n),v2(n);
        for(int i=0;i<n;i++)cin>>v[i];
        for(int i=0;i<n;i++)cin>>v2[i];
        sort(v.begin(),v.end());
        sort(v2.begin(),v2.end());
        int a =unique(v.begin(),v.end())-v.begin();
        int b =unique(v2.begin(),v2.end())-v2.begin();
        if(a+b>3)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;


    }
}




