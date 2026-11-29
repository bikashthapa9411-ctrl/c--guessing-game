#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess, tries = 0;

    srand(time(NULL));           // makes the random number different each run
    secret = rand() % 100 + 1;   // random number from 1 to 100

    printf("=== Number Guessing Game ===\n");
    printf("I am thinking of a number between 1 and 100.\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess > secret)
            printf("Too high! Try again.\n");
        else if (guess < secret)
            printf("Too low! Try again.\n");
        else
            printf("Correct! You got it in %d tries.\n", tries);
    } while (guess != secret);

    return 0;
}
