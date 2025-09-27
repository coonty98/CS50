#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void cipher(string plaintext, int k);
void wraparound(char character, int k, int charcase);

int main(int argc, string argv[])
{
    string key = argv[1];
    if (argc < 2)
    {
        printf("You must enter 1 argument!\n");
        return 1;
    }
    else if (argc > 2)
    {
        printf("You have entered too many arguments! Only 1 is accepted.\n");
        return 1;
    }
    else if (argc == 2)
    {
        for (int d = 0, num = strlen(key); d < num; d++)
        {
            if (!(isdigit(key[d])))
            {
                printf("Usage: ./caesar key\n");
                return 1;
            }
        }

        int k = atoi(key) % 26;
        string plaintext = get_string("plaintext: ");
        cipher(plaintext, k);
        return 0;
    }
}

void cipher(string plaintext, int k)
{
    printf("ciphertext: ");
    for (int i = 0, n = strlen(plaintext); i < n; i++)
    {
        if (plaintext[i] >= 97 && plaintext[i] <= 122)
        {
            wraparound(plaintext[i], k, 1);
        }
        else if (plaintext[i] >= 65 && plaintext[i] <= 90)
        {
            wraparound(plaintext[i], k, 2);
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }
    printf("\n");
}

void wraparound(char character, int k, int charcase)
{
    if (charcase == 1)
    {
        if (character + k > 122)
            {
                printf("%c", 97 + (k - (122 - character) - 1));
            }
            else
            {
                printf("%c", character + k);
            }
    }
    else if (charcase == 2)
    {
        if (character + k > 90)
            {
                printf("%c", 65 + (k - (90 - character) - 1));
            }
            else
            {
                printf("%c", character + k);
            }
    }
}
