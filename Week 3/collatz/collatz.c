#include <cs50.h>
#include <stdio.h>

int count = 0;

void fact(int n);
bool is_even(int n);

int main(void)
{
    int n = get_int("Starting Number: ");
    fact(n);
    printf("Steps: %i\n", count);
}

void fact(int n)
{
    if (n == 1)
    {
        return;
    }
    else if (is_even(n))
    {
        fact(n / 2);
        count++;
    }
    else if (!is_even(n))
    {
        fact((3 * n) + 1);
        count++;
    }
    return;
}

bool is_even(int n)
{
    if (n % 2 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
