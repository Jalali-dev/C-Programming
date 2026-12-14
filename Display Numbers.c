#include <stdio.h>
int main() 
{
    int numbers[5] = {10, 20, 30, 40, 50};
    int i;

    printf("One Dimensional Array \n");
    printf("---------------------\n");

    for (i = 0; i < 5; i++) 
    {
        printf("Number %d = %d \n", i + 1, numbers[i]);
    }

    return 0;
}
