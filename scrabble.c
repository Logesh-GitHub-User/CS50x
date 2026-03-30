#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int calculate_score(string player);

int main(void)
{
    string player1 = get_string("Player 1: ");
    string player2 = get_string("Player 2: ");

    int score1 = calculate_score(player1);
    int score2 = calculate_score(player2);

    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score2 > score1)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

int calculate_score(string player)
{
    int len = strlen(player);
    int score = 0;
    for (int i = 0; i < len; i++)
    {
        player[i] = tolower(player[i]);
        if (player[i] == 'a' || player[i] == 'e' || player[i] == 'i' || player[i] == 'l' ||
            player[i] == 'n' || player[i] == 'o' || player[i] == 'r' || player[i] == 's' ||
            player[i] == 't' || player[i] == 'u')
        {
            score++;
        }
        else if (player[i] == 'd' || player[i] == 'g')
        {
            score += 2;
        }
        else if (player[i] == 'b' || player[i] == 'c' || player[i] == 'm' || player[i] == 'p')
        {
            score += 3;
        }
        else if (player[i] == 'f' || player[i] == 'h' || player[i] == 'v' || player[i] == 'w' ||
                 player[i] == 'y')
        {
            score += 4;
        }
        else if (player[i] == 'k')
        {
            score += 5;
        }
        else if (player[i] == 'j' || player[i] == 'x')
        {
            score += 8;
        }
        else if (player[i] == 'q' || player[i] == 'z')
        {
            score += 10;
        }
    }
    return score;
}
