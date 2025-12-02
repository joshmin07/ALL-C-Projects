    /*
    
    Josh Minervini 
    Sum of Coins
    Professor Pheil
    
    */
    
    
    #include <stdio.h>

    int main()
    {

        float quarters = 0.25, dimes = 0.10, nickels = 0.05, pennies = 0.01;

        int numberQuarters, numberDimes, numberNickels, numberPennies;

        printf("How many quarters did you find?\n");
        scanf(" %d", &numberQuarters);

        printf("How many dimes did you find?\n");
        scanf(" %d", &numberDimes);

        printf("How many nickels did you find?\n");
        scanf(" %d", &numberNickels);

        printf("How many pennies did you find?\n");
        scanf(" %d", &numberPennies);

        double totals = ((numberQuarters * quarters) +
                        (numberDimes * dimes) + 
                        (numberNickels * nickels) + 
                        (numberPennies * pennies));

        printf("In total you have %.2f$", totals);
        
        return 0;

    }