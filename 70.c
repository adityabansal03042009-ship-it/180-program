#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a % 2 == 0 && b % 2 == 0)
        printf("Both numbers are Even");
    else
        printf("Both are not Even");
    return 0;
}