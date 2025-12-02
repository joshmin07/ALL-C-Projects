/*
Josh Minervini
Professor Pfeil
Applying Extra Credit
*/
#include <stdio.h>
int ApplyExtraCredit(int scores[], int classSize);
void PrintLetterDistribution(int scores[], int classSize);

int main()
{
    int scores[10];
    int reachedHundred;
    
    printf("Enter in 10 homework scores.\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &scores[i]);
    }//for
    
    //apply ec and count 100s
    reachedHundred = ApplyExtraCredit(scores, 10);
    
    printf("This many scores reached 100: %d\n", reachedHundred);
    PrintLetterDistribution(scores, 10);
    
    return 0;

}//main

void PrintLetterDistribution(int scores[], int classSize)
{
    int numAs = 0, numBs = 0, numCs = 0, numDs = 0, numFs = 0;
    
    //count letter grads
    for (int i = 0; i < classSize; i++)
    {
        if (scores[i] >= 90)
        {
            numAs++;
        }//if
        else if (scores[i] >= 80)
        {
            numBs++;
        }//elif
        else if (scores[i] >= 70)
        {
            numCs++;
        }//elif
        else if (scores[i] >= 60)
        {
            numDs++;
        }//elif
        else
        {
            numFs++;
        }//else
    }//for
    
    //print dis
    printf("Num As: %d\n", numAs);
    printf("Num Bs: %d\n", numBs);
    printf("Num Cs: %d\n", numCs);
    printf("Num Ds: %d\n", numDs);
    printf("Num Fs: %d\n", numFs);
}//void

int ApplyExtraCredit(int scores[], int classSize)
{
    int countReached100 = 0;
    
    //apply ec to eaach
    for (int i = 0; i < classSize; i++)
    {
        scores[i] += 5;
        
        //100 cap
        if (scores[i] > 100)
        {
            scores[i] = 100;
        }
        
        //counts if score is 100
        if (scores[i] == 100)
        {
            countReached100++;
        }
    }
    
    return countReached100;
    
}//int