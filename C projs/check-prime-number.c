#include <stdio.h>


int main()
{

    int userNumber;

    printf("Enter a number to check if it's a prime number\n");
    scanf(" %d", &userNumber);


    if(userNumber % 2 == 0)
    {

        printf("%d is not a prime number!", userNumber);

    }
    else
    {

        printf("%d is a prime number!", userNumber);

    }

}