#include<bits/stdc++.h>
using namespace std;
void solve(int n,vector<int>a)
{
  int segments=0;
    bool inside=false;

    for(int i=0;i<n;i++)
    {
        if(a[i]!=0 &&!inside)
        {
            segments++;
            inside = true;
        }
        else if(a[i]==0)
        {
            inside=false;
        }
    }

    cout << min(segments,2)<<'\n';
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        solve(n,a);
    }
}