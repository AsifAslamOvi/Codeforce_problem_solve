#include<iostream>
#include<string>
using namespace std;
int main()
{
    int a,i,count=0;
    cin>>a;
    string s;
    cin>>s;
    for ( i = 0; i < a; i++)
    {
        if (s[i]==s[i+1])
        {
            count++;
        }

    }
    cout<<count;
}
