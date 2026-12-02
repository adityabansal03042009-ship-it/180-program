#include <stdio.h>
int main()
{
    int a, square;
    int *p;
    printf("Enter a number: ");
    scanf("%d", &a);
    p = &a;
    square = (*p) * (*p);
    printf("Square = %d", square);
    return 0;
}