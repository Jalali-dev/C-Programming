#include <stdio.h>
int main() 
{
    // Declare a 1D Array
    int marks[5] = {85, 90, 78, 88, 95};

    int i;

    printf("Student Marks \n");
    printf("------------------\n");

    // Display Array Elements
    for (i = 0; i < 5; i++) 
    {
        printf("Student %d Marks : %d \n", i + 1, marks[i]);
    }
    return 0;
}
