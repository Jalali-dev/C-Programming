#include <stdio.h>
int main() 
{
    // Variable Declaration
    char name[50];
    float marks;

    // Input Student Information
    printf("Enter Student Name: ");
    scanf("%49s", name);

    printf("Enter Your Marks (0-100): ");
    scanf("%f", &marks);

    // Display Result
    printf("\n===== STUDENT RESULT ===== \n");
    printf("Student Name: %s \n", name);

    // If-Else Conditions
    if (marks < 0 || marks > 100) 
    {
        printf("Invalid Marks!\n");
    }
    else if (marks >= 90) 
    {
        printf("Grade: A+\n");
        printf("Result: Pass\n");
    }
    else if (marks >= 80) 
    {
        printf("Grade: A\n");
        printf("Result: Pass\n");
    }
    else if (marks >= 70) 
    {
        printf("Grade: B\n");
        printf("Result: Pass\n");
    }
    else if (marks >= 60) 
    {
        printf("Grade: C\n");
        printf("Result: Pass\n");
    }
    else if (marks >= 50) 
    {
        printf("Grade: D\n");
        printf("Result: Pass\n");
    }
    else 
    {
        printf("Grade: F\n");
        printf("Result: Fail\n");
    }

    return 0;
}
