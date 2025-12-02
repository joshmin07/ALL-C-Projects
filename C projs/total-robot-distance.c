/*

Josh Minervini 
total Robot Distance
Professor Pheil

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int distanceSum = 0, distanceStart = 0;
    int forVariable = 0;


    for (int i = 0; i < 5; i++)
    {

        printf("How many units did the robot move?\n");
        scanf(" %d", &forVariable);
        distanceStart = distanceStart + forVariable;
        forVariable = abs(forVariable);
        distanceSum = distanceSum + forVariable;

    }//for

    printf("The robot travelled a total of %d units!\n", distanceSum);

    printf("The robot travelled a total distance of %d units from the starting point!\n", distanceStart);

    return 0;

}