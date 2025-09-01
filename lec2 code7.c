#include <stdio.h>
int main ()
//calculate net salary on various conditions
{
    float netsalary, gsalary,allowance,deduction;
    printf("Enter the gross salary");
    scanf("%f,&gsalary");
    netsalary = gsalary + allowance - deduction;
    if (gsalary>10000)
    {allowance = (10/100)*gsalary;
    deduction = (3/100)*gsalary;
    printf("%d=%d+%d-%d",netsalary,gsalary,allowance,deduction);}
    else if (g>5000)
    {allowance=(7/100)*gsalary;
    deduction=(2/100)*gsalary;
    printf("%d=%d+%d-%d",netsalary,gsalary,allowance,deduction);}
}