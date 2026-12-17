#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {

    struct Employee emp;

    emp.id = 101;
    emp.salary = 50000;

    printf("Enter Employee Name : ");
    scanf("%49s", emp.name);

    printf("\n--- Employee Details ---\n");
  
    printf("Name : %s\n", emp.name);
    printf("Employee ID : %d\n", emp.id);
    printf("Salary : %.2f\n", emp.salary);

    return 0;
}
