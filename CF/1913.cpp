#include<bits/stdc++.h>
using namespace std;

void solve(string s)
{
    int n=s.size();
    int total0=0,total1=0;
    for(char c:s)
    {
        if(c=='0')
            total0++;
        else
            total1++;
    }
    int zero=0,one=0;
    int i=0;

    while(i<n)
    {
        if(s[i]=='0')
            zero++;
        else
            one++;

        if(zero>total1 || one>total0)
            break;

        i++;
    }

    cout<<n-i<<endl;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        solve(s);
    }
}