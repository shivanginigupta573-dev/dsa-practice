#include<bits/stdc++.h>
using namespace std;
void solve(int n,string s)
{
  auto h=[](char c){ 
    return c =='L'||c=='R'; };
        long long ans=0,run = 0;  
        for (int i = 0;i<n;i++) {
            if (i && h(s[i])==h(s[i-1])) {
                if (s[i]!=s[i-1]) 
                ans += run; 
                run++;
            } 
            else 
              run= 1;
        }
        cout <<ans<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        solve(n,s);
    }
}