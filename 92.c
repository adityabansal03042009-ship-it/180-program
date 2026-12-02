#include <stdio.h>
int main()
{
    int n, rem, small = 9;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0)
    {
        rem = n % 10;
        if (rem < small)
            small = rem;
        n = n / 10;
    }
    printf("Smallest digit = %d", small);
    return 0;
}