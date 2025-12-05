#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    int i;
    char s[102];
    fgets(s,sizeof(s),stdin);
    for ( i = 0; i < strlen(s)-1; i++)
    {
        if (s[i]>='A' && s[i]<='Z')
        {
            s[i]+=32;
        }
        if (!(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='y' || s[i]=='u' || s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U' || s[i]=='Y'))
        {
            // do nothing
            cout<<"."<<s[i];
        }
        
    }
    
}