#include <stdio.h>
int main() 
{
    int choice;
    float balance = 10000;
    float amount;

    printf("===== ATM BANKING SYSTEM ===== \n");

    while (1) 
    {
        printf("\n1. Check Balance \n");
        printf("2. Deposit Money \n");
        printf("3. Withdraw Money \n");
        printf("4. Exit \n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        if (choice == 1) 
        {
            printf("Your Balance: Rs. %.2f\n", balance);
        }
        else if (choice == 2) 
        {
            printf("Enter Deposit Amount: ");
            scanf("%f", &amount);

            if (amount > 0)
            {
                balance += amount;
                printf("Money Deposited Successfully!\n");
            }
            else
            {
                printf("Invalid Amount!\n");
            }
        }
        else if (choice == 3) 
        {

            printf("Enter Withdrawal Amount: ");
            scanf("%f", &amount);

            if (amount > 0 && amount <= balance) 
            {
                balance -= amount;
                printf("Please Collect Your Money!\n");
            }
            else 
            {
                printf("Insufficient Balance or Invalid Amount!\n");
            }

        }
        else if (choice == 4) 
        {

            printf("Thank You for Using Our ATM!\n");
            break;

        }
        else 
        {
            printf("Invalid Choice! Try Again.\n");

        }
    }
    return 0;
}
