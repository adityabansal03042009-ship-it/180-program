#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int len;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    len = strlen(str);
    printf("Length of string = %d", len);
    return 0;
}