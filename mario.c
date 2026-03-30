#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("Height: ");
    }
    while (n < 1);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n * 2 + 2; j++)
        {
            if (j <= (n - i - 2) || (j >= n && j <= n + 1))
            {
                printf(" ");
            }
            else if (j < n || (j > n + 1 && j <= n + i + 2))
            {
                printf("#");
            }
        }
        printf("\n");
    }
}
