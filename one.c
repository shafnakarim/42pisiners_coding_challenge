#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int secret, guess = 0, tries = 0;

    srand(time(NULL));                  // Seed random number
    secret = rand() % 100 + 1;          // Random number 1–100

    printf("🎲 Guess the number (1–100):\n");

    while (guess != secret)
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess < secret)
            printf("Too low! Try again.\n");
        else if (guess > secret)
            printf("Too high! Try again.\n");
        else
            printf("✅ Correct! The number was %d. You guessed in %d tries.\n", secret, tries);
    }
    return (0);
}
