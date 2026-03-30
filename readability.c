#include <cs50.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    string text = get_string("Enter your string: ");
    int words = 1;
    int sentences = 0;
    int letters = 0;
    int i = 0;

    while (text[i] != '\0')
    {
        if ((text[i] >= 65 && text[i] <= 90) || (text[i] >= 97 && text[i] <= 122))
        {
            letters++;
        }
        else if (text[i] == '.' || (text[i] == '!' && (text[i - 1] != '?' && text[i - 1] != '!')) ||
                 (text[i] == '?' && (text[i - 1] != '?' && text[i - 1] != '!')))
        {
            sentences++;
        }
        else if (text[i] == ' ')
        {
            words++;
        }
        i++;
    }

    float L = (letters / (float) words) * 100;
    float S = (sentences / (float) words) * 100;
    float index = (0.0588 * L) - (0.296 * S) - 15.8;

    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %d\n", (int) round(index));
    }
}
