#include <stdio.h>
int main ()
//calculate the net sales in various conditions
{
    float netsales,gsales,discount;
    printf("Enter the gross sales");
    scanf("%f", &gsales);

    netsales = gsales - discount;
    if (gsales > 20000)
    {
        discount=(15.0/100) * gsales;
    }
    else if (gsales > 10000)
    {
        discount=(10.0/100) * gsales;
    }
    else (gsales > 5000)
    {
        discount=(5.0/100) * gsales;
    }
    else
    {
        discount = 0;
    }
printf("%.2f = %.2f - %.2f",netsales,gsales,discount);
}