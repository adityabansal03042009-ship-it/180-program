#include <stdio.h>
int main()
{
    char str[100];
    int i;
    printf("Enter a string: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++)
        printf("ASCII value: %c = %d\n", str[i], str[i]);
    return 0;
}