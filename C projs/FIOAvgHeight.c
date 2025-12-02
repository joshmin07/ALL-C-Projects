/*
Josh Minervini
Professor Pfeil
File IO Average Height
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    char filename[100];
    int count;
    double height, sum = 0.0, average;
    FILE *file;
    
    printf("Enter the name of the file: ");
    scanf("%s", filename);
    file = fopen(filename, "r");
    
    //read first line to get height count
    fscanf(file, "%d", &count);

    //checking just in case
    if(file == NULL)
    {
        printf("Error opening or file does not exit.\n");
        return 1;
    }//check for file open error

    if(count <= 0)
    {
        printf("Invalid count found (%d) in file.\n", count);
        fclose(file);
        return 1;
    }//check for valid count

    
    //read each height and add to sum
    for (int i = 0; i < count; i++)
    {
        fscanf(file, "%lf", &height);
        sum += height;
    }//for
    
    //get the avg
    average = sum / count;
    
    //output w 2 decimals
    printf("The average athlete height is: %.2lf Inches\n", average);
    
    //close file so it can be changed or deleted later
    fclose(file);
    
    return 0;
}//main

