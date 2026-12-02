#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n % 10 == 0)
        printf("Number is multiple of 10");
    else
        printf("Number is not multiple of 10");
    return 0;
}