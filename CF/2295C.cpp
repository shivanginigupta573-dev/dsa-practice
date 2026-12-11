#include<bits/stdc++.h>
using namespace std;
void solve(int n,int x,vector<int>&a)
{
    vector<char>ans(n,'-');
    long long prev=a[0];
    int f=0;
    for(int i=1;i<n;i++)
    {
        if(a[i]>=prev)
        {
            prev=a[i];
        }
        else
        {
            long long p=(long long)a[i]+x;
            long long q=(long long)a[i]*x;
            if(p>=prev && (p<=q || q<prev))
            {
                ans[i]='+';
                prev=p;
            }
            else if(q>=prev)
            {
                ans[i]='*';
                prev=q;
            }
            else
                f++;
        }
    }
    if(f>0)
        cout<<-1<<endl;
    else
    {
        for(char c:ans)
            cout<<c;
        cout<<endl;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x;
        cin>>n>>x;
        vector<int>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        solve(n,x,a);
    }
}