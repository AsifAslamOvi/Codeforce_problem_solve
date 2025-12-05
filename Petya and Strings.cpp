#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i;
    char s[102],t[102];
    fgets(s,sizeof(s),stdin);
    fgets(t,sizeof(t),stdin);
    for ( i = 0; i < strlen(s)-1; i++)
    {
        if (s[i]>='A' && s[i]<='Z')
        {
            s[i]+=32;
        }
        if (t[i]>='A' && t[i]<='Z')
        {
            t[i]+=32;  
        }
    }
    for ( i = 0; i < strlen(s)-1; i++)
    {
        if (s[i]>t[i])
        {
            cout<<"1"<<endl;
            return 0;
        }
        else if (s[i]<t[i])
        {
            cout<<"-1"<<endl;
            return 0;
        }
    }
    cout<<"0"<<endl;
    return 0;
}