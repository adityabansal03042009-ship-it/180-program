#include <stdio.h>
int main()
{
    int n, rem, large = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0)
    {
        rem = n % 10;
        if (rem > large)
            large = rem;
        n = n / 10;
    }
    printf("Largest digit = %d", large);
    return 0;
}