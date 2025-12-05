#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,t,ara[5],count=0;
    cin>>t;
    for (int i = 0; i < t; i++)
    {
        cin>>a;
        for (int j = 0; j < 3; j++)
        {
            cin>>ara[j];
            if (ara[j]>a)
            {
                count++;
            }
        }
        cout<<count<<endl;
        count=0;
        a=0;
    }
}