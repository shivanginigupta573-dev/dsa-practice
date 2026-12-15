#include<bits/stdc++.h>
using namespace std;
void solve(int n,int a,int b)
{
    if( a+b<=n-2 || (a==n && b==n))
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,a,b;
        cin>>n>>a>>b;
        solve(n,a,b);
    }
}