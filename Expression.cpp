#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c,p,q,r,s,t;
    cin >> a >> b >> c;
    p=a+(b*c);
    q=a*(b+c);
    r=a*b*c;
    s=(a+b)*c;
    t=a+b+c;
    int ans=max(t,max(s,max(r,max(p,q))));
    cout<<ans<<endl;
}
