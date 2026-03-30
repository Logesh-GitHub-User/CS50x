#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(int argc, string argv[])
{
    // Handles the Command-Line Input
    int key = 0;
    if (argc == 2)
    {
        int len = strlen(argv[1]);

        for (int i = 0; argv[1][i] != '\0'; i++)
        {
            if (!isdigit(argv[1][i]))
            {
                printf("Usage: ./caesar key\n");
                return 1;
            }
            else
            {
                key += (argv[1][i] - '0') * ((int) pow(10, len - 1));
                len--;
            }
        }
    }
    else
    {
        printf("Kindly enter a key value!\n");
        return 1;
    }

    // Handles the Encryption process
    key = key % 26;

    string plaintext = get_string("plaintext: ");

    printf("ciphertext: ");
    for (int i = 0; plaintext[i] != '\0'; i++)
    {
        if (isalpha(plaintext[i]))
        {
            if (isupper(plaintext[i]))
            {
                if (plaintext[i] + key > 90)
                {
                    printf("%c", ('A' + (plaintext[i] + key - 1) % 90));
                }
                else
                {
                    printf("%c", plaintext[i] + key);
                }
            }
            else
            {
                if (plaintext[i] + key > 122)
                {
                    printf("%c", ('a' + (plaintext[i] + key - 1) % 122));
                }
                else
                {
                    printf("%c", plaintext[i] + key);
                }
            }
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }
    printf("\n");

    return 0;
}
