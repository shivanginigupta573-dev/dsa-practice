#include<bits/stdc++.h>
using namespace std;

void solve(int n,vector<int>&p)
{
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++)
    {
        mp[p[i]]=i;
    }
    int ans=0;
    sort(p.rbegin(),p.rend());
    int i=0;
    for(int x=0;x<n;x++)
    {
        int j=mp[p[x]];
        ans=ans+abs(i-j);
        i=j;

    }
    cout<<ans<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>p(n);
        for(int i=0;i<n;i++)
        {
            cin>>p[i];
        }
        solve(n,p);
    }
}