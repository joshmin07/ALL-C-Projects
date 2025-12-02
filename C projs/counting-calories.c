
/*

Josh Minervini
Professor Pheil

*/

#include <stdio.h>




#define burgerCalories 350;
#define firesCalories 365;
#define sodaCalories 250;
#define coffeeCalories 1;
#define pizzaCalories 280;



int main()
{



    int totalCalories = 0, userSelection;

    do
    {

        printf("Calorie count!\nPlease enter your selection based on the number, select at least one then do -1 to exit\n");
        printf("1. Burger\n2. Fries\n3. Soda\n4. Coffee\n5. Pizza Slice\n");

        scanf(" %d", &userSelection);

        switch (userSelection)
        {
        case 1://Burger
        {

            totalCalories += burgerCalories;

        }
            break;

        case 2://Fries
        {

            totalCalories += firesCalories;

        }
            break;

        case 3: //soda
        {

            totalCalories += sodaCalories;

        }
            break;
        
        case 4:
        {

            totalCalories += coffeeCalories;

        }
            break;

        case 5:
        {
            totalCalories += pizzaCalories;
        }

        default:
        {
        
        }
            break;
        }


    } while((userSelection != -1));

    printf("The total ammount of calories is %d", totalCalories);

    return 0;


}