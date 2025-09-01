#include <stdio.h>
int main ()
//find out largest and smallest of three values
{
    int a,b,c;
    printf("Enter any three numbers\n");
    scanf("%d%d%d",&a,&b,&c);
    if (a>b && a>c)
    {printf("%d is larger",a);}
    else if (b>a && b>c)
    {printf("%d is larger",b);}
    else (c>a && c>b)
    {printf("%d is larger",c);}
}