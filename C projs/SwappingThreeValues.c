/*
Josh Minervini
Professor Pfeil
Swapping Three Values
*/
#include <stdio.h>
#include <stdlib.h>

//swaps the values of the integers a, b and c so that a gets c, b gets a, and c gets b
void TripleSwap();

int main()
{
    int A, B, C;
    
    printf("Enter in values for A, B, and C:\n");
    scanf("%d %d %d", &A, &B, &C);
    
    TripleSwap(&A, &B, &C);
    
    printf("\nFinal values of A, B, and C: %d, %d, %d\n", A, B, C);
    
    return 0;
}//main

void TripleSwap(int *a, int *b, int *c)
{
    int temp;
    temp = *a;
    
    *a = *c;
    *c = *b;
    *b = temp;
}//void !!TripleSwap