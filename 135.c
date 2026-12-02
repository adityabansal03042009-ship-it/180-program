#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter a string: ");
    scanf("%s", str);
    i = strlen(str) - 1;
    printf("Reverse string: ");
    while (i >= 0)
    {
        printf("%c", str[i]);
        i--;
    }
    return 0;
}