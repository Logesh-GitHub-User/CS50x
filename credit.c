#include <cs50.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    long num = get_long("Number: ");
    long n = num;
    int sum1 = 0;
    int sum2 = 0;
    int temp;
    int counter = 0;
    int startwith;
    do
    {
        temp = num % 10;
        if (counter % 2 == 0)
        {
            sum1 += temp;
            counter++;
        }
        else
        {
            temp = temp * 2;
            if (temp > 9)
            {
                do
                {
                    sum2 += (temp) % 10;
                    temp = temp / 10;
                }
                while (temp != 0);
            }
            else
            {
                sum2 += temp;
            }
            counter++;
        }
        num = num / 10;
    }
    while (num != 0);

    if (counter > 2)
    {
        startwith = n / pow(10, counter - 2);
    }

    if ((sum1 + sum2) % 10 == 0)
    {
        if ((counter == 15) && (startwith == 34 || startwith == 37))
        {
            printf("AMEX\n");
        }
        else if ((counter == 16) && (startwith >= 51 && startwith <= 55))
        {
            printf("MASTERCARD\n");
        }
        else if ((counter == 13 || counter == 16) && (startwith / 10 == 4))
        {
            printf("VISA\n");
        }
        else
        {
            printf("INVALID\n");
        }
    }
    else
    {
        printf("INVALID\n");
    }
}
