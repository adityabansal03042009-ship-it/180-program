#include <stdio.h>
int main()
{
    int a[5], i, even = 0, odd = 0;
    int *p;
    p = a;
    printf("Enter 5 elements: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
    {
        if (*(p + i) % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d", odd);
    return 0;
}