/*
Josh Minervini
Professor Pfeil
Releasing Fish
*/
#include <stdio.h>
#define FLOUNDER 0
#define SNAPPER 1
#define TUNA 2
int ReleaseFish(int fishCount, int matrix[3][fishCount]);
double CalculateAverageWeight(int fishCount, int matrix[3][fishCount]);

int main()
{
    int fishData[3][5];//2d array, 3 rows for fish type, 5 rows for fish entries
    int released;
    double avgWeight;
    
    printf("Please enter the data for 5 fish: type, length, weight.\n");
    printf("0 = Flounder; 1 = Snapper; 2 = Tuna\n");
    
    for (int i = 0; i < 5; i++)
    {
        scanf("%d %d %d", &fishData[0][i], &fishData[1][i], &fishData[2][i]);
    }//for
    
    released = ReleaseFish(5, fishData);
    
    // Calculate average weight of kept fish
    avgWeight = CalculateAverageWeight(5, fishData);
    
    // Display results
    printf("\nThis many fish were released: %d\n", released);
    printf("The average fish weight is %.2lf\n", avgWeight);
    
    return 0;
}//main

//func to release fish based on species and length, returns count of how many were released
int ReleaseFish(int fishCount, int matrix[3][fishCount])
{
    int releasedCount = 0;
    
    for (int i = 0; i < fishCount; i++)
    {
        int species = matrix[0][i];
        int length = matrix[1][i];
        int shouldRelease = 0;
        
        //checks species and length
        if (species == FLOUNDER && length < 14)
        {
            shouldRelease = 1;
        }//if
        else if (species == SNAPPER && length < 20)
        {
            shouldRelease = 1;
        }//elif
        else if (species == TUNA && length < 27)
        {
            shouldRelease = 1;
        }//elif
        
        //release the fish by setting the value in the species row to -1
        if (shouldRelease)
        {
            matrix[0][i] = -1;
            matrix[1][i] = -1;
            matrix[2][i] = -1;
            releasedCount++;
        }//if
    }//for
    
    return releasedCount;
}//int

//calcs avg weight of kept fish and retuns it
double CalculateAverageWeight(int fishCount, int matrix[3][fishCount])
{
    int totalWeight = 0;
    int keptCount = 0;
    
    for (int i = 0; i < fishCount; i++)
    {
        //checks if fish was kept or not
        if (matrix[0][i] != -1)
        {
            totalWeight += matrix[2][i];//adds the weight
            keptCount++;
        }//if
    }//for
    
    //calcs and returns avg weight
    if (keptCount > 0)
    {
        return (double)totalWeight / keptCount;
    }//if
    else
    {
        return 0.0;
    }//else
}//dbl