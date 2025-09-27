#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void check_number(string num, int luhns);
int check_luhns(string card_number);

int main(void)
{
    string card_number = get_string("Number: ");
    int luhns = check_luhns(card_number);
    check_number(card_number, luhns);
}

void check_number(string num, int luhns)
{
    char first_digit = num[0];
    char first_digit_str[2];
    char second_digit = num[1];
    char first_digits[20];

    // Combine first and second digits; result is converted to a string
    sprintf(first_digits, "%c%c", first_digit, second_digit);

    // Convert first digit to a string
    sprintf(first_digit_str, "%c", first_digit);

    if ((strcmp(first_digits, "34") == 0 || strcmp(first_digits, "37") == 0) &&
        (strlen(num) == 15) && luhns == 1)
    {
        printf("AMEX\n");
    }
    else if ((strcmp(first_digits, "51") == 0 || strcmp(first_digits, "52") == 0 ||
              strcmp(first_digits, "53") == 0 || strcmp(first_digits, "54") == 0 ||
              strcmp(first_digits, "55") == 0) &&
             (strlen(num) == 16) && luhns == 1)
    {
        printf("MASTERCARD\n");
    }
    else if ((strcmp(first_digit_str, "4") == 0) && ((strlen(num) == 13 || strlen(num) == 16)) &&
             luhns == 1)
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}

int check_luhns(string card_number)
{
    char card_number_char[20];
    strcpy(card_number_char, card_number);
    int length = strlen(card_number_char);
    int addition = 0;
    // Iterate through every other digit from the end
    for (int i = length - 2; i >= 0; i -= 2)
    {
        // Convert from char to int then multiply by 2
        int card_num_int = card_number[i] - '0';
        int multiplied = card_num_int * 2;
        // Convert to string
        char str[2];
        sprintf(str, "%d", multiplied);
        // Iterate through the multiplied digits
        for (int j = 0; str[j] != '\0'; j++)
        {
            // Convert from char to int then add digits
            int digit = str[j] - '0';
            addition += digit;
        }
    }

    // Iterate through digits not used first time
    for (int k = length - 1; k >= 0; k -= 2)
    {
        // Convert from char to int then add digits to previous addition variable
        int altdigit = card_number[k] - '0';
        addition += altdigit;
    }
    // Verify the last digit in 'addition' is 0 and return result back to calling function
    if ((addition % 10) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
