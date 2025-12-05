#include<stdio.h>
int main()
{
    int m,n,d;
    scanf("%d %d",&m,&n);
    if ((m*n)%2==0)
    {
        d=(m*n)/2;
        printf("%d",d);
    }
    else
    {
        printf("%d",(m*n)/2);
    }
    
}