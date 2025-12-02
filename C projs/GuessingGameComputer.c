
/*

Josh Minervini
Professor Pheil
Number Guessing Game (Computer Guesses)

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int numberLow = 1, numberHigh = 100, numberGuess, numberAttempts = 0, userResponse, userNumber;
    printf("Welcome to the Number Guessing Game!\nEnter the range for the number to be guessed.\n");
    scanf(" %d %d", &numberLow, &numberHigh);
    printf("Think of a number between %d and %d and I will try to guess it!\nEnter your number: "
        , numberLow, numberHigh);
    //1 print statement ^^^^
    scanf(" %d", &userNumber);
    srand(time(0));

    do
    {
        printf("Now guessing a number between %d and %d...\n", numberLow, numberHigh);
        numberGuess = rand() % (numberHigh - numberLow + 1) + numberLow;
        printf("Is your number %d? (1 for yes, 2 for too low, 3 for too high!): ", numberGuess);
        scanf(" %d", &userResponse);
        numberAttempts++;
                
        if (userResponse == 1 && numberGuess != userNumber) 
        {
            printf("If I didn't really guess your number just say so, silly...\n");
            return 0;//silly user caught
        }
        if (userResponse != 1 && numberGuess == userNumber) {
            printf("I see you are a sore loser.\n");
            return 0;//silly user caught
        }

        if(userResponse == 2)
        {
            numberLow = numberGuess + 1;
        }
        else if(userResponse == 3)
        {
            numberHigh = numberGuess - 1;
        }
        else if(userResponse == 1)
        {
            printf("I guessed it! It took me %d attempts!\n", numberAttempts);
        }
        else
        {
            printf("Invalid input, please enter 1, 2, or 3.\n");
        }

    } while (numberGuess != userNumber && userResponse != 1); //fail safe case just in case they lie and the number is wrong

    return 0;

}