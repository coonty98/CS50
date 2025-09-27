#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int calculate_score(char letter);
void results(int total_p1, int total_p2);

int main(void)
{
    string player1 = get_string("Player 1: ");
    string player2 = get_string("Player 2: ");

    int total_player1 = 0;
    int total_player2 = 0;

    for (int i = 0, n = strlen(player1); i < n; i++)
    {
        total_player1 += calculate_score(toupper(player1[i]));
    }
    for (int i = 0, n = strlen(player2); i < n; i++)
    {
        total_player2 += calculate_score(toupper(player2[i]));
    }
    results(total_player1, total_player2);
}

int calculate_score(char letter)
{
    int length = 26;
    int points[length];
    // Index corresponds to alphabet position; EX: 'A' = 1 point and 'B' = 3 points.
    points[0] = 1;
    points[1] = 3;
    points[2] = 3;
    points[3] = 2;
    points[4] = 1;
    points[5] = 4;
    points[6] = 2;
    points[7] = 4;
    points[8] = 1;
    points[9] = 8;
    points[10] = 5;
    points[11] = 1;
    points[12] = 3;
    points[13] = 1;
    points[14] = 1;
    points[15] = 3;
    points[16] = 10;
    points[17] = 1;
    points[18] = 1;
    points[19] = 1;
    points[20] = 1;
    points[21] = 4;
    points[22] = 4;
    points[23] = 8;
    points[24] = 4;
    points[25] = 10;

    return points[letter - 'A'];
}

void results(int total_p1, int total_p2)
{
    if (total_p1 > total_p2)
    {
        printf("Player 1 wins!\n");
    }
    else if (total_p1 < total_p2)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}
