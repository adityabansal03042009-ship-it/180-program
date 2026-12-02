#include <stdio.h>
int main()
{
    int dividend, divisor;
    scanf("%d %d", &dividend, &divisor);
    if (divisor != 0)
    {
        printf("Quotient = %d\n", dividend / divisor);
        printf("Remainder = %d\n", dividend % divisor);
    }
    else
    {
        puts("Division by zero is not allowed");
    }
    return 0;
}