#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int  n;
        cin>>n;
        if(n%4==3)
        cout<<0;
        else if(n%4==0)
        cout<<1;
        else if (n==1)
        cout<<1;
        else
        cout<<2;
        cout<<'\n';
    
    }
    
}
