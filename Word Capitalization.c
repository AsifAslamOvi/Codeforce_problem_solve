#include<stdio.h>
#include<string.h>
int main()
{
    int len;
    char s[1000];
    scanf("%s",&s);
    len=strlen(s);
    if ((s[0]>='A')&&(s[0]<='Z'))
    {
        printf("%s",s);
    }
    else if ((s[0]>='a')&&(s[0]<='z'))
    {
        s[0]-=32;
        printf("%s",s);
    }

}
