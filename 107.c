#include <stdio.h>
int main()
{
    char str[100];
    int i, words = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
            words++;
    }
    printf("Total words = %d", words);
    return 0;
}