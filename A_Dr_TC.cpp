#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,cnt=0;
        string s;
        cin>>n>>s;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')cnt++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                ans += (cnt-1);
            }
            else{
                ans += (cnt+1);
            }
        }
        cout<<ans<<endl;;
    }
}
