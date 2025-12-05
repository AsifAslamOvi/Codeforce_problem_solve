#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int not_same=0,i,j;
    int arr[5];
    for ( i = 1; i < 5; i++)
    {
        cin>>arr[i];
    }
    
    for ( i = 1; i < 5; i++)
    {
        for ( j = i+1; j < 5; j++)
        {
            if (arr[i]==arr[j])
            {
                not_same++;
                break;
            }
            
        }
        
    }
    cout<<not_same<<endl;
}