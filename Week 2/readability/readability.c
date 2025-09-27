#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    string text = get_string("Text: ");

    int lettercount = 0;
    int wordcount = 1;
    int sentencecount = 0;
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            lettercount++;
        }
        else if (isspace(text[i]))
        {
            wordcount++;
        }
        else if (text[i] == '.' || text[i] == '!' || text[i] == '\?')
        {
            sentencecount++;
        }
    }
    float L = lettercount / (float) wordcount * 100;
    float S = sentencecount / (float) wordcount * 100;
    float index = (0.0588 * L) - (0.296 * S) - 15.8;

    int rounded_index = (int) round(index);
    if (rounded_index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (rounded_index >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %i\n", rounded_index);
    }
}
