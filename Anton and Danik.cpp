#include<bits/stdc++.h>
using namespace std;
int main()
{
    char a[100000];
    int i,n,count_A=0,count_D=0;
    cin>>n;
    for ( i = 0; i < n; i++)
    {
        cin>>a[i];
        if (a[i]=='A')
        {
            count_A+=1;
        }
        else
        {
            count_D+=1;
        }
        
    }
    if (count_A>count_D)
    {
        cout<<"Anton"<<endl;
    }
    else if (count_A<count_D)
    {
        cout<<"Danik"<<endl;
    }
    else
    {
        cout<<"Friendship"<<endl;
    }
    
}