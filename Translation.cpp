#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s,t,r;
    cin>>s>>t;
    int i;
    for ( i = s.size()-1; i >=0; i--)
    {
        r+=s[i];
    }
    if (r==t)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    
}