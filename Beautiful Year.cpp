#include<bits/stdc++.h>
using namespace std;
int main()
{
    int year,a,b,c,d;
    cin>>year;
    for ( ; ;)
    {
        ++year;
        a=year/1000;
        b=(year/100)%10;
        c=(year/10)%10;
        d=year%10;

        if (a!=b && a!=c && a!=d && b!=c && b!=d && c!=d)
        {
            break;
        }
        
    }
    cout<<year<<endl;
    
}