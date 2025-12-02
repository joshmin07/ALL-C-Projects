/*

Josh Minervini
Professor Pheil
Number Guessing Game

*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    int randomNumber, numberGuess, numberAttempts = 0;

    srand(time(0)); //uses current time as seed for the rng
    randomNumber = rand() % 100 + 1;

    printf("Guess the number! (between 1 and 100)\n");

    do
    {
        printf("Enter your guess: ");
        scanf("%d", &numberGuess);
        numberAttempts++; // increments attempt counter

        if (numberGuess > randomNumber)
        {
            printf("Too high! Try again.\n");
        }
        else if (numberGuess < randomNumber)
        {
            printf("Too low! Try again.\n");
        }
        else
        {
            printf("You guessed it in %d attempts! Congratulations!\n", numberAttempts);
        }

    } while (numberGuess != randomNumber);
    


}