#include<iostream>
using namespace std;
int main()
{
    int n,h,i,width=0;
    cin>>n>>h;
    int arr[n];
    for ( i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for ( i = 0; i < n; i++)
    {
        if (arr[i]<=h)
        {
            width=width+1;
        }
        else if (arr[i]>h)
        {
            width=width+2;
        }
        
    }
    cout<<width<<endl;
}