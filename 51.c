#include <stdio.h>
int main()
{
    char c;
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z')
        printf("Uppercase\n");
    else if (c >= 'a' && c <= 'z')
        printf("Lowercase\n");
    else
        printf("Other\n");
    return 0;
}