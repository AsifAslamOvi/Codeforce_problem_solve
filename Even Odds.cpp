#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,k,c;
    cin>>n>>k;
    /*n ==> 10
    1 2 3 4 5 6 7 8 9 10
    1 3 5 7 9 || 2 4 6 8 10
    c=10/2=5
    k==3
    as k<c
    so ans=(k*2)-1==(3*2)-1==5*/ 
    if (n%2==0)
    {
        c=n/2;
    }
    else
    {
        c=(n/2)+1;
    }
    if (k<=c)
    {
        cout<<((k*2)-1)<<endl;
    }
    else
    {
        cout<<((k-c)*2)<<endl;
    }
    
}