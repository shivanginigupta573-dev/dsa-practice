#include<bits/stdc++.h>
using namespace std;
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
    sort(a.begin(),a.end());
    for(int x:a)
    {
        if(x%3==1 || x%3==0)
        {
            cout<<x<<endl;
            return 0;

        }
    }
    cout<<-1<<endl;
   }
}