/*
Josh Minervini
Professor Pfeil
CarsInNeighborhood.c
This program gets the average cars in a neighborhood using dynamic memory allocation.
*/
#include <stdio.h>
#include <stdlib.h>

//double pointer function prototype
double GetAverage(int* houseArray, int numHouses);
//void pointer function prototype
void FillArray(int* array, int numHouses);
//single pointer function prototype
int* AllocateMemory(int numberOfHouses);

int main()
{
   ///////////////////////////////////////////////////////////
   //Do not touch the Main function!  Everything is fine here!
   int numberOfHouses;
   printf("How many houses are there?\n");
   scanf("%d", &numberOfHouses);

   int* houseArray = AllocateMemory(numberOfHouses);

   FillArray(houseArray, numberOfHouses);
   double avgCarCount = GetAverage(houseArray, numberOfHouses);
   
   printf("The average car count is: %.2f", avgCarCount);
   ///////////////////////////////////////////////////////////
}
// get average car count
double GetAverage(int* houseArray, int numHouses)
{
   int total = 0;
   for (int i = 0; i < numHouses; i++)
   {
      total += houseArray[i];
   }//for
   
   double average = (double)total / numHouses;
   
   return average;

}//double GetAverage

// fill array with car counts
void FillArray(int* array, int numHouses)
{

   for (int i = 0; i < numHouses; i++)
   {
      printf("How many cars are at house %d?\n", i + 1);
      
      scanf("%d", &array[i]);

   }//for
}//void FillArray

// allocate memory for house array
int* AllocateMemory(int numberOfHouses)
{

   int* ptr = (int*)malloc(numberOfHouses * sizeof(int));
   
   return ptr;

}//int* AllocateMemory
