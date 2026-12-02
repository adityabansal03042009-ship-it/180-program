#include <stdio.h>
int main()
{
    int n, i;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        sum = sum + (long long)i * i;
    }
    printf("Sum = %lld\n", sum);
    return 0;
}