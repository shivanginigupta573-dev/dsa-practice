
#include<bits/stdc++.h>
using namespace std;

void solve(int n,int k,vector<int>&a)
{
    int ans=INT_MAX;
    int even=0;

    for(int x:a)
    {
        ans=min(ans,(k-x%k)%k);

        if(x%2==0)
            even++;
    }

    if(k==4)
    {
        ans=min(ans,max(0,2-even));
    }

    cout<<ans<<endl;
}

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n,k;
        cin>>n>>k;

        vector<int>a(n);

        for(int i=0;i<n;i++)
            cin>>a[i];

        solve(n,k,a);
    }

    return 0;
}

