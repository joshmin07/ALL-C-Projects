/*
Josh Minervini
Professor Pfeil
Palindrome Checker
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    
    char word[16]; //15 chars + null
    int length;
    int isPalindrome = 1; //assume true initially
    
    printf("Please enter a word.\n");
    scanf("%s", word);
    
    length = strlen(word);
    
    //check for palindrome by comparing chars
    for (int i = 0; i < length / 2; i++)
    {
        //compare characters !!CASE SENSTIVE!!
        if (tolower(word[i]) != tolower(word[length - 1 - i]))
        {
            isPalindrome = 0;
            break;
        }//if
    }//for
    
    //print results based on case
    if (isPalindrome)
    {
        printf("%s is a palindrome!\n", word);
    }//if
    else
    {
        printf("%s is NOT a palindrome!\n", word);
    }//else
    
    return 0;

}//main