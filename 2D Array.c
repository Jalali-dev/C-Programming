
#include <stdio.h>
int main() 
{
    int marks[2][3] = 
    {
        {85, 90, 78},
        {88, 92, 80}
    };
    int i, j;

    printf("Name: Muddasar Khan\n");
    printf("2D Array in C\n\n");

    for(i = 0; i < 2; i++) 
        {
        for(j = 0; j < 3; j++) 
        {
            printf("%d ", marks[i][j]);
        }
        printf("\n");
    }
    return 0;
}
