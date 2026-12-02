#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if (n % 2 == 0 && n % 3 == 0)
        printf("Both\n");
    else if (n % 2 == 0)
        printf("Only 2\n");
    else if (n % 3 == 0)
        printf("Only 3\n");
    else
        printf("Neither\n");
    return 0;
}