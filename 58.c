#include <stdio.h>
int main()
{
    int n, i, prime = 1;
    scanf("%d", &n);
    if (n < 2)
        prime = 0;
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            prime = 0;
    }
    if (prime == 0)
        printf("Not Prime\n");
    else
        printf("Prime\n");
    return 0;
}