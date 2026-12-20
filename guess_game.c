
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int guess;
    int count = 0;

    srand(time(NULL));
    int secretNumber = rand() % 100 + 1;

    printf("Guess a number from 1-100\n");

    do {
        printf("Enter a number: ");
        scanf("%d", &guess);

        count++;

        if (guess < secretNumber) {
            printf("Too low!\n");
        }
        else if (guess > secretNumber) {
            printf("Too high!\n");
        }
        else {
            printf("Congratulations! You guessed correctly!\n");
        }

    } while (guess != secretNumber);

    printf("Number of guesses: %d\n", count);

    return 0;
}