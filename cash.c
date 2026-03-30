#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int balance;
    do
    {
        balance = get_int("\nChange owed: ");
    }
    while (balance <= 0);
    int count = (balance / 25) + ((balance % 25) / 10) + (((balance % 25) % 10) / 5) +
                ((((balance % 25) % 10) % 5));
    printf("%d\n", count);
}
