#include <stdio.h>
int main() 
{
    char name[50];
    float units, bill;

    // User Input
    printf("Enter Customer Name: ");
    scanf("%49s", name);

    printf("Enter Electricity Units: ");
    scanf("%f", &units);

    // Bill Calculation
    if (units < 0) 
    {
        printf("Invalid Units!\n");
    }

    else if (units <= 100) 
    {
        bill = units * 10;
        printf("Bill Amount: Rs. %.2f\n", bill);
    }

    else if (units <= 200) 
    {
        bill = (100 * 10) + ((units - 100) * 15);
        printf("Bill Amount: Rs. %.2f\n", bill);
    }

    else 
    {
        bill = (100 * 10) + (100 * 15)
               + ((units - 200) * 20);
        printf("Bill Amount: Rs. %.2f\n", bill);
    }

    if (units >= 0) 
    {
        printf("\n  ===== ELECTRICITY BILL =====  \n");
        printf("Customer Name: %s\n", name);
        printf("Units Consumed: %.2f\n", units);
        printf("Total Bill: Rs. %.2f\n", bill);
    }

    return 0;
}
