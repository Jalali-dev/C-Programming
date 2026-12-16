#include <stdio.h>
int main() 
{
    int number = 50;
    int *ptr;
    ptr = &number;

    printf("Name : Muddasar Khan \n");
    printf("Number : %d \n", number);
    printf("Address of Number : %p \n", (void*)&number);
    printf("Pointer Address : %p \n", (void*)ptr);
    printf("Value using Pointer : %d \n", *ptr);

    return 0;
}
