#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k,i,count=0;
    cin>>n>>k;
    int arr[2001];
    for ( i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for ( i = 0; i < n; i++)
    {
        if (arr[i]+k<=5)
        {
            count++;
        }
        
    }
    if (count>=3)
    {
        cout<<(count/3)<<endl;
    }
    else
    {
        cout<<"0"<<endl;
    }
    
}