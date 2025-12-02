/*
Josh Minervini Simple Calculator
Professor Pheil
*/

#include <stdio.h>

int main()
{

    int userChoice = 1;
    float numberOne, numberTwo;

    do {

        printf("\nSimple CALCULATOR!\nWhat operation?\n1.Addition\n2.Substraction\n3.Multiplication\n4.Division\n0. To exit\n");
        scanf(" %d", &userChoice);


        if(userChoice == 0)
        {
            
            printf("GOODBYE!");
            return 0;

        }
        else
        {

            printf("\nEnter two numbers: ");
            scanf(" %f %f", &numberOne, &numberTwo);

        }
            

        switch (userChoice)
        {
            case 0:

                printf("We shouldn't be here....");

            break;

            case 1:
        
                float finalAnswer = numberOne + numberTwo;
                printf("The answer is %2.2f", finalAnswer);

            break;//Case1

            case 2:
        
                finalAnswer = numberOne - numberTwo;
                printf("The answer is %2.2f", finalAnswer);

            break;//Case2

            case 3:
        
                finalAnswer = numberOne * numberTwo;
                printf("The answer is %2.2f", finalAnswer);

            break;//Case3

            case 4:

                finalAnswer = numberOne / numberTwo;
                printf("The answer is %2.2f", finalAnswer);

            break;//case 4
        
            default:

                printf("Invalid number!!!!!!");

            break;// in case they put in a weird number

        }//switch

    
    } while (userChoice =! 0);//loops until user wants to exit


    return 0;

}