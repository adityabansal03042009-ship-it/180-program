#include <stdio.h>
int main()
{
    int n;
input:
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid no. Try again.\n");
        goto input;
    }
    printf("You entered %d\n", n);
    return 0;
}