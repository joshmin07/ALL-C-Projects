#include <stdio.h>
#include <stdlib.h>

int main()
{

    int number = 0;
    printf("Enter the number of players: ");
    scanf(" %d", &number);

    int *scores = malloc(number, sizeof(int));

    if(scores == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(int i = 0; i < number; i++)
    {
        printf("Enter score for player %d: ", i + 1);
        scores[i] = 0;
    }

    for(int i = 0; i < number; i++)
    {
        printf("Enter score for player %d: ", i + 1);
        scanf(" %d", &scores[i]);
    }

    free(scores);
    scores = NULL;

}