/*
Josh Minervini
Professor Pfeil
Count Occurrance
*/
#include <stdio.h>

int main()
{
    int numbers[10];
    int searchNumber;
    int count = 0;
    
    printf("Enter in 10 numbers between 1 and 5 (inclusive).\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &numbers[i]);
    }//for
    
    printf("Which number do you want to check for frequency?\n");
    scanf("%d", &searchNumber);
    
    for (int i = 0; i < 10; i++)
    {
        if (numbers[i] == searchNumber)
        {
            count++;
        }//if
    }//for
    
    printf("The number %d appears %d times.\n", searchNumber, count);
    
    return 0;

}//main
