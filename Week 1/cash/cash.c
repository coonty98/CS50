#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int owed;
    do
    {
        owed = get_int("Change owed: ");
    }
    while (owed < 0);

    const int q = 25;
    const int d = 10;
    const int n = 5;
    const int p = 1;
    int quarters;
    int dimes;
    int nickels;
    int pennies;
    int coins = 0;

    while (owed >= q)
    {
        quarters = owed / q;
        owed = owed - (quarters * q);
        coins += quarters;
    }
    while (owed >= d)
    {
        dimes = owed / d;
        owed = owed - (dimes * d);
        coins += dimes;
    }
    while (owed >= n)
    {
        nickels = owed / n;
        owed = owed - (nickels * n);
        coins += nickels;
    }
    while (owed >= p)
    {
        pennies = owed / p;
        owed = owed - (pennies * p);
        coins += pennies;
    }
    printf("%i\n", coins);
}
