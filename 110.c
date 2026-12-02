#include <stdio.h>
int main()
{
    char str[100];
    int i, spaces = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
            spaces++;
    }
    printf("Total spaces = %d", spaces);
    return 0;
}