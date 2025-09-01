#include <stdio.h>
int main ()
//check whether number is divisible by 7 or not
{
    float a,b;
    printf("Enter any number\n");
    scanf("%f,&a");
    b=a%7
    if (b==0)
    {printf("%f is divisible by 7",a);}
    else {printf("%f is not divisible by 7",a);}
}