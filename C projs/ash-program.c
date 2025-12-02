
/*

Josh Minervini Ash Hours run program
Professor Pheil

*/

#include <stdio.h>

int main()
{
    
    int timeRan;

    printf("How many hours will ash run?\n");

    scanf(" %d", &timeRan);

    int totalLaps = timeRan * 3;

    printf("Ash will run %d hours", totalLaps);

    return 0;

}