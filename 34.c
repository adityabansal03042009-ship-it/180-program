#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if (n % 5 == 0 && n % 11 == 0)
        puts("Divisible by both 5 and 11");
    else
        puts("Not divisible by both 5 and 11");
    return 0;
}