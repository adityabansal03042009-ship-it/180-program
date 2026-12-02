#include <stdio.h>
int main()
{
    int a, b, mul;
    float div;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    mul = a * b;
    div = (float)a / b;
    printf("Multiplication = %d\n", mul);
    printf("Division = %.2f\n", div);
    return 0;
}