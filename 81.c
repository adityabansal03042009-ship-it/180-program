#include <stdio.h>
int main()
{
    int i, temp, sum, rem;
    for (i = 1; i <= 500; i++)
    {
        temp = i;
        sum = 0;
        while (temp != 0)
        {
            rem = temp % 10;
            sum = sum + (rem * rem * rem);
            temp = temp / 10;
        }
        if (sum == i)
            printf("%d\n", i);
    }
    return 0;
}