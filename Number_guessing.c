#include <stdio.h>
int main()
{
    int secretNumber = 7;
    int guess = 0;
    int attempts = 0;

    printf("===== NUMBER GUESSING GAME ===== \n");
    printf("Guess a number between 1 and 10 \n");

    while (guess != secretNumber) {

        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if (guess > secretNumber) 
        {
            printf("Too High! Try Again.\n");
        }

        else if (guess < secretNumber) 
        {
            printf("Too Low! Try Again.\n");
        }

        else
        {
            printf("\nCongratulations! You Won!\n");
            printf("Total Attempts: %d\n", attempts);
        }
    }

    return 0;
}
