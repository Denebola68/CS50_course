#include <stdio.h>
#include <cs50.h>

int calculate_quarters(int change_owed);
int calculate_dimes (int change_owed);
int calculate_nickels (int change_owed);
int calculate_pennies (int change_owed);

int main(void)
{
    int change_owed;
    do
    {
        change_owed = get_int("What is change owed?: ");
    }
    while (change_owed < 0);

//code to get number of coins:
    int quarters = calculate_quarters(change_owed);
    change_owed = change_owed - (quarters * 25);

    int dimes = calculate_dimes (change_owed);
    change_owed = change_owed - (dimes * 10);

    int nickels = calculate_nickels (change_owed);
    change_owed = change_owed - (nickels * 5);

    int pennies = calculate_pennies (change_owed);
    change_owed = change_owed - (pennies * 1);

//in another case printf (coins_no)=0 ???
    int coins_no = (quarters + dimes + nickels + pennies); //coins_no = Sum the number of quarters, dimes, nickels, and pennies used

    printf ("%i\n", coins_no); //to print the result=number of coins
}

int calculate_quarters(int change_owed)
    {
        // Calculate how many quarters you should give customer
    }

int calculate_dimes (int change_owed)
    {
        // Calculate how many dimes you should give customer
    }

int calculate_nickels (int change_owed)
    {
        // Calculate how many nickels you should give customer
    }

int calculate_pennies (int change_owed)
    {
        // Calculate how many pennies you should give customer
    }
