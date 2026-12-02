#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if ((a > b && a < c) || (a < b && a > c))
        printf("Second largest = %d", a);
    else if ((b > a && b < c) || (b < a && b > c))
        printf("Second largest = %d", b);
    else
        printf("Second largest = %d", c);
    return 0;
}