#include<bits/stdc++.h>
using namespace std;
void solve(int n,int k,vector<int>&a)
{
    vector<int>diff;
    int minm=INT_MAX;
    for(int x:a)
    {
          if((k-x)>0 && (k-x)<minm)
          minm=k-x;
    }
    cout<<minm<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        vector<int>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        solve(n,k,a);

    }
}