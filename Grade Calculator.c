#include <stdio.h>
int main() 
{
    char grade;

    printf("Enter your grade (A, B, C, D, F): ");
    scanf(" %c", &grade);

    switch (grade) {

        case 'A':
            printf("Excellent Performance! \n");
            break;

        case 'B':
            printf("Very Good Performance! \n");
            break;

        case 'C':
            printf("Good Performance! \n");
            break;

        case 'D':
            printf("You Need Improvement. \n");
            break;

        case 'F':
            printf("Failed! Try Again \n");
            break;

        default:
            printf("Invalid Grade!\n");
    }
    return 0;
}
