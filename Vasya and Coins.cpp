#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,a,b;
    cin>>t;
    for (int i = 0; i < t; i++)
    {
        cin>>a>>b;
        if (a==0)
        {
            cout<<"1"<<endl;
        }
        else
        {
            cout<<((b*2)+a+1)<<endl;
        }
        
    }
    
}