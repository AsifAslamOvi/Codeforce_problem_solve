#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int arr[a+1];
    int sum=0,sum_1=0,count=0;
    for (int i = 0; i < a; i++)
    {
        cin>>arr[i];
        sum+=arr[i];
    }
    sum=sum/2;
    sort(arr,arr+a);
    for (int j = a-1; j >=0; j--)
    {
        sum_1+=arr[j];
        count++;
        if (sum<sum_1)
        {
            break;
        }
        
    }
    cout<<count<<endl;
}