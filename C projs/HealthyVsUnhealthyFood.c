/*
Josh Minervini
Professor Pfeil
Healthy vs Unhealthy Food
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

//convert strings to lowercase
void toLowerCase(char *str);

int main()
{
    int numFoods;
    char food[50];
    char foodLower[50];
    
    //healthy
    char *healthy[] = {"banana", "apple", "orange", "lettuce", "tomato"};
    int healthyCount = 5;
    
    //unhealthy
    char *unhealthy[] = {"candy", "soda", "chips", "icecream", "marshmallows"};
    int unhealthyCount = 5;
    
    printf("How many foods are on your shopping list?\n");
    scanf("%d", &numFoods);
    
    printf("\nEnter one word at a time now.\n");
    
    for (int i = 0; i < numFoods; i++)
    {
        scanf("%s", food);
        
        //convert to lowercase for comparison
        strcpy(foodLower, food);
        toLowerCase(foodLower);
        
        //checks if healthy
        int isHealthy = 0;
        for (int j = 0; j < healthyCount; j++)
        {
            if (strcmp(foodLower, healthy[j]) == 0)
            {
                isHealthy = 1;
                break;
            }//if
        }//nested for
        
        //print food and case
        if (isHealthy)
        {
            printf("\n%s is healthy!\n", food);
        }//if healthy
        else
        {
            printf("\n%s is unhealthy!\n", food);
        }//if not healthy
    }//for 1
    
    return 0;
}


void toLowerCase(char *str)
{
    for (int i = 0; str[i]; i++)
    {
        str[i] = tolower(str[i]);
    }
}//void