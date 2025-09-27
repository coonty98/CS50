#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ALPHA_LEN 26
#define UPPER_MIN 65
#define UPPER_MAX 90
#define LOWER_MIN 97
#define LOWER_MAX 122

int check_unique(string key, char original_key);
int check_key(string key);
void substitute(string key);
void sub_character(string newkey, char plaintext);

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
    else if (argc == 2 && strlen(key) < ALPHA_LEN)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }
    else if (argc == 2 && strlen(key) == ALPHA_LEN)
    {
        if (check_key(key) == 1)
        {
            return 1;
        }
        substitute(key);
        return 0;
    }
}

int check_unique(string key, char original_key)
{
    for (int i = 0, count = 0; key[i] != '\0'; i++)
    {
        if (tolower(key[i]) == tolower(original_key))
        {
            count++;
        }
        if (count > 1)
        {
            printf("Each character in key must be unique!\n");
            return 1;
        }
    }
    return 0;
}

int check_key(string key)
{
    for (int i = 0, num = strlen(key); i < num; i++)
    {
        if (!(isalpha(key[i])))
        {
            printf("Usage: ./substitution key\n");
            return 1;
        }
        else if (check_unique(key, key[i]) == 1)
        {
            return 1;
        }
    }
    return 0;
}

void substitute(string key)
{
    char newkey[ALPHA_LEN];
    for (int i = 0; i < ALPHA_LEN; i++)
    {
        newkey[i] = toupper(key[i]);
    }
    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");
    for (int j = 0, y = strlen(plaintext); j < y; j++)
    {
        if (isalpha(plaintext[j]))
        {
            sub_character(newkey, plaintext[j]);
        }
        else if (isblank(plaintext[j]) || ispunct(plaintext[j]) || isdigit(plaintext[j]))
        {
            printf("%c", plaintext[j]);
        }
    }
    printf("\n");
}

void sub_character(string newkey, char plaintext)
{
    if (plaintext >= UPPER_MIN && plaintext <= UPPER_MAX)
    {
        printf("%c", newkey[(plaintext - UPPER_MIN)]);
    }
    else if (plaintext >= LOWER_MIN && plaintext <= LOWER_MAX)
    {
        printf("%c", newkey[(plaintext - LOWER_MIN)] + 32);
    }
}
