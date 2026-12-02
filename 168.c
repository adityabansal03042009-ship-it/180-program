#include <stdio.h>
int main()
{
    int n, temp, digit, flag = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        if (digit == 0)
        {
            flag = 1;
            break;
        }
        temp = temp / 10;
    }
    if (flag == 1)
        printf("Duck number");
    else
        printf("Not a duck number");
    return 0;
}