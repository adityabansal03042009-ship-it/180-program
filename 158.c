#include <stdio.h>
int main()
{
    int a, b;
    int *p, *q;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    p = &a;
    q = &b;
    if (*p > *q)
        printf("Greatest number = %d", *p);
    else
        printf("Greatest number = %d", *q);
    return 0;
}