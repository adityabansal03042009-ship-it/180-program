#include <stdio.h>
int main()
{
    int a, b, diff;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    diff = a - b;
    if (diff < 0)
        diff = -diff;
    printf("Difference = %d", diff);
    return 0;
}