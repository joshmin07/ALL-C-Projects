#include <stdio.h>

//int customAddiction(int num1 , int num2);

#define CONSTANTS_ARE_AWESOME 9

int main()

{


    //int a = 100;
    //int b = 300;

    //int c = a + b;

    //int c = customAddiction(100, 200);
    //int c = 300

    int a = 5;
    int b  = 3;

    int c = 5 % 3;


    const int helloPeople = 9;

    printf("%.30lf\n", a / (double)b);


    return 0;


}

int customAddiction(int num1 , int num2)
{

    /*
    
    1. ADD NUM1 AND NUM2 INTO A 3RD VARIABLE
    2. RETURN THE VARIABLE
    
    */

    int c = num1 + num2;
    return c;

}