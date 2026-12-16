#include<bits/stdc++.h>
using namespace std;

 void solve(int n,string s)
 {
    unordered_set<char>st;
    int ans=0;
    for(char x:s)
    {
        st.insert(x);
        ans+=st.size();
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
        string s;
        cin>>s;
        solve(n,s);
    }
}