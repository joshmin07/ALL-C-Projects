/*
Josh Minervini
Professor Pfeil
FIOReadingBasketBallStats.c
This program reads basketball player statistics from a file and calculates average points by position.
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
   //variables for file handling
   char filename[100];
   FILE* filePtr;
   
   //variables for reading data
   int points;
   char position;
   
   //variables for Centers
   int centerTotal = 0;
   int centerCount = 0;
   
   //variables for Guards
   int guardTotal = 0;
   int guardCount = 0;
   
   //variables for Forwards
   int forwardTotal = 0;
   int forwardCount = 0;
   
   //ask user for file name
   printf("Enter the file name: ");
   scanf("%s", filename);
   
   //open the file
   filePtr = fopen(filename, "r");
   
   //check if file opened successfully
   if (filePtr == NULL)
   {
      printf("Error opening file.\n");
      return 1;
   }//if
   
   //read data from file until end of file
   while (fscanf(filePtr, "%d %c", &points, &position) == 2)
   {
      //determine position and add to appropriate totals
      if (position == 'C')
      {
         centerTotal += points;
         centerCount++;
      }//if
      else if (position == 'G')
      {
         guardTotal += points;
         guardCount++;
      }//elif
      else if (position == 'F')
      {
         forwardTotal += points;
         forwardCount++;
      }//elif
   }//while
   
   //close the file
   fclose(filePtr);
   
   //calculate and display averages
   double centerAvg = (double)centerTotal / centerCount;
   double guardAvg = (double)guardTotal / guardCount;
   double forwardAvg = (double)forwardTotal / forwardCount;
   
   printf("Average Center Points: %.2f\n", centerAvg);
   printf("Average Guard Points: %.2f\n", guardAvg);
   printf("Average Forward Points: %.2f\n", forwardAvg);
   
   return 0;
}//main