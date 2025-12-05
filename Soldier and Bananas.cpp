#include<bits/stdc++.h>
using namespace std;
int main()
{
    int k,n,w,Total=0,i,need;
    cin>>k>>n>>w;
    for ( i = 1; i <= w; i++)
    {
        Total=Total+(i*k);
    }
    if (Total<n)
    {
        cout<<"0"<<endl;
    }
    else
    {
        need=Total-n;
        cout<<need<<endl;
    }
    
    
    
}