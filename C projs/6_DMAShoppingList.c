/*
Josh Minervini
Professor Pfeil
DMAShoppingList.c
This program creates a shopping list using dynamic memory allocation.
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//double pointer function prototype
char** AllocateShoppingList(int numFoods);
//single pointer function prototype
char* AllocateItem();
//function prototype to determine number of candy items
int DetermineNumberOfCandy(char** list, int numFoods);

int main()
{

   int numFoods;
   printf("How many foods are on the shopping list?\n");
   scanf(" %d", &numFoods);
   
   char** shoppingList = AllocateShoppingList(numFoods);

   for (int i = 0; i < numFoods; i++)
   {
      printf("Enter food item #%d:", i + 1);
      shoppingList[i] = AllocateItem();
   }//for
   
   int candyCount = DetermineNumberOfCandy(shoppingList, numFoods);
   printf("\nCandy appeared this many times: %d\n", candyCount);
   
   //clears each individual item first
   for (int i = 0; i < numFoods; i++)
   {
      free(shoppingList[i]);
   }//for
   //then clears the whole list
   free(shoppingList);
   
   return 0;

}//main

int DetermineNumberOfCandy(char** list, int numFoods)
{

   int counter = 0;
   
   for (int i = 0; i < numFoods; i++)
   {
      if (strcmp(list[i], "candy") == 0)
      {
         counter++;
      }
   }//for
   
   return counter;

}//int DetermineNumberOfCandy

char** AllocateShoppingList(int numFoods)
{

   char** listPtr = (char**)malloc(numFoods * sizeof(char*));
   
   return listPtr;

}//char** AllocateShoppingList

char* AllocateItem()
{

   char buffer[101];
   scanf(" %100s", buffer);
   //check string size
   int length = strlen(buffer);
   
   char* item = (char*)malloc((length + 1) * sizeof(char));
   
   strcpy(item, buffer);
   
   return item;

}//char* AllocateItem