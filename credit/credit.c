#include <stdio.h>

int main(void)
{
    long num;
    int result;

    do
    {
        printf("Number: ");
        result = scanf("%ld", &num);

        if (result != 1)
        {
            while (getchar() != '\n'); 
        }

    } while (result != 1);

    long copy = num;
    int sum = 0;
    int count = 0;

    while (copy > 0)
    {
        int digit = copy % 10;

        if (count % 2 == 0)
        {
            sum += digit;
        }
        else
        {
            int d = digit * 2;
            if (d >= 10)
                sum += d / 10 + d % 10;
            else
                sum += d;
        }

        copy = copy / 10;
        count++;
    }

    if (sum % 10 != 0)
    {
        printf("INVALID\n");
        return 0;
    }

    long start = num;
    while (start >= 100)
    {
        start = start / 10;
    }

    if ((start == 34 || start == 37) && count == 15)
    {
        printf("AMEX\n");
    }
    else if (start >= 51 && start <= 55 && count == 16)
    {
        printf("MASTERCARD\n");
    }
    else if ((start / 10 == 4) && (count == 13 || count == 16))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }

    return 0;
}
