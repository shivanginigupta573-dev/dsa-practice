
#include <bits/stdc++.h>
using namespace std;

void solve(int n, int x, vector<int>& a)
{
    long long b=0;
    long long beg=x;
    int mx=0;

    for(int i=0;i<n;i++)
    {
        mx= max(mx,a[i]);

        b+=mx;
        beg+=max(x, mx);
        long long end=b+max(x, mx);

        cout<<max(beg,end) << " ";
    }

    cout << '\n';
}

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, x;
        cin >> n >> x;

        vector<int> a(n);

        for(int i = 0; i < n; i++)
            cin >> a[i];

        solve(n, x, a);
    }

    return 0;
}
