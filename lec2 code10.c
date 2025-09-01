#include <stdio.h>
int main ()
//calculate total and average of marks under various conditions
{
    int marks1,marks2,marks3,total,average;
    printf("Enter marks in 3 subjects\n");
    scanf("%d%d%d",&marks1,&marks2,&marks3);
    total = marks1 + marks2 + marks3 ;
    average = total / 3;
    printf("Total=%d\n Average =%d", total, average);
    if (average>=70)
    {printf("Distinction");}
    if (average>=60)
    {printf("First Class");}
    if (average>=50)
    {printf("Second Class");}
    if (average>=35)
    {printf("Third Class");}
    if (average<35)
    {printf("Fail");}
}