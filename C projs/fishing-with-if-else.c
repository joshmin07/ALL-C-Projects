
/*
Josh Minervini 
Fishing with If-Else
Professor Pheil
*/

#include <stdio.h>

int main()
{
    int userChoiceW, userChoiceB;

    do
    {

        printf("Where would you like to fish?\n1.River\n2.Ocean\n0. To Exit\n");
        scanf(" %d", &userChoiceW);

        if(userChoiceW == 0)
            return 0;

        printf("What type of bait would you like to use?\n1.Worm\n2.Jig\n");
        scanf(" %d", &userChoiceB);

        if(userChoiceW == 1 && userChoiceB == 1)
            printf("Congratulations! you caught a Panfish!\n\n");

        if(userChoiceW == 1 && userChoiceB == 2)
            printf("Congratulations! you caught a Salmon!\n\n");
        
        if(userChoiceW == 2 && userChoiceB == 1)
            printf("Congratulations! you caught a Flounder!\n\n");
        
        if(userChoiceW == 2 && userChoiceB == 2)
            printf("Congratulations! you caught a Grouper!\n\n");

        if(userChoiceW > 2 && userChoiceB > 2)
            printf("Congratulations! you caught nothing! (Invalid number)\n\n");
            

    } while (userChoiceW =! 0);
    
    return 0;

}