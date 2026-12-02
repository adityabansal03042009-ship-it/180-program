#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Square = %d\n", a * a);
    printf("Cube = %d\n", a * a * a);
    return 0;
}