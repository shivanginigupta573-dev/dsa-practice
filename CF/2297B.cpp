#include<bits/stdc++.h>
using namespace std;

long long best;

void check(long long n, long long g)
{
    for(long long p=2;p*p<=n;p++)
    {
        if(n % p == 0)
        {
            while(n % p == 0)
            n /= p;
            long long pw = p,tmp=g;
            while(tmp%p==0)
            {
                tmp/=p;
                pw*=p;
        }
            best=min(best,pw);
        }
    }
    if(n>1)
    {
        long long pw=n, tmp=g;
        while(tmp % n == 0) 
        { 
         tmp /= n;
         pw *= n; 
        }
        best=min(best, pw);
    }
}

void solve(long long a, long long b)
{
    if(a == b)
    {
        cout << -1 << "\n";
        return;
    }
    long long g = __gcd(a, b);
    best = LLONG_MAX;
    check(a / g, g);
    check(b / g, g);
    cout << best << "\n";
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a, b;
        cin >> a >> b;
        solve(a, b);
    }
}