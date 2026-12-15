#include <stdio.h>
int main()
{
    char names[3][20] = 
    {
        "Muddasar",
        "Ali",
        "Ahmed"
    };
    int i;

    printf("Name: Muddasar Khan \n");
    printf("Student Names : \n\n");

    for(i = 0; i < 3; i++) 
    {
        printf("%s \n", names[i]);
    }

    return 0;
}
