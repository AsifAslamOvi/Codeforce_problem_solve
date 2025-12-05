#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,j,n,sum_x=0,sum_y=0,sum_z=0;
    cin>>n;
    long long int arr[101][101];
    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            cin>>arr[i][j];
        }
        
    }
    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < 3  ; j++)
        {
            sum_x+=(arr[i][0]);
            sum_y+=(arr[i][1]);
            sum_z+=(arr[i][2]);
        }
    }
    if (sum_x==0 && sum_y==0 && sum_z==0)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    
}