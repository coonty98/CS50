#include <cs50.h>
#include <stdio.h>

void print_blocks(int rows);

int main(void)
{
    int rows;
    do
    {
        rows = get_int("Height? ");
    }
    while (rows < 1 || rows > 8);
    print_blocks(rows);
}

void print_blocks(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        int n = i + 1;
        for (int space = rows - 1; space > i; space--)
        {
            printf(" ");
        }
        for (int j = 0; j < n; j++)
        {
            printf("#");
        }
        printf("  ");
        for (int k = 0; k < n; k++)
        {
            printf("#");
        }
        printf("\n");
    }
}
