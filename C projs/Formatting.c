/* Josh Minervini 08/27/2025
   Professor Pfeil
*/

#include <stdio.h>
int main()
{
    int int1;
    char char1;
    float float1;

// scans input into the variable int1
    printf("Enter an Int:\n");
    scanf("%d", &int1);

// scans input into the variable char1
    printf("Enter a Char:\n");
    /*
    \n counts as a "char" value
    put a space before %c to separate them.
    */
    scanf(" %c", &char1);

// scans input into the variable float1
    printf("Enter a float:\n");
    scanf("%f", &float1);

// Print statements
    printf("This is an Integer: %d\n", int1);
    printf("This is a character: %c\n", char1);
    printf("This is a float: %.2f\n", float1);

    return 0;
}
