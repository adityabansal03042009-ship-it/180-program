#include <stdio.h>
int cube(int n)
{
    return n * n * n;
}
int main()
{
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = cube(n);
    printf("Cube = %d", result);
    return 0;
}