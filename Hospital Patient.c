#include <stdio.h>
struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
    float bill;
};

int main()
{
    struct Patient p1;

    printf("Enter Patient ID: ");
    scanf("%d", &p1.id);

    printf("Enter Patient Name: ");
    scanf("%49s", p1.name);

    printf("Enter Patient Age: ");
    scanf("%d", &p1.age);

    printf("Enter Disease: ");
    scanf("%49s", p1.disease);

    printf("Enter Hospital Bill: ");
    scanf("%f", &p1.bill);

    printf("\n===== PATIENT INFORMATION =====\n");

    printf("Patient ID: %d\n", p1.id);
    printf("Patient Name: %s\n", p1.name);
    printf("Patient Age: %d\n", p1.age);
    printf("Disease: %s\n", p1.disease);
    printf("Hospital Bill: %.2f\n", p1.bill);

    return 0;
}
