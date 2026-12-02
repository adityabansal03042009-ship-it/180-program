#include <stdio.h>
int main()
{
    char ch;
    for (ch = 'A'; ch <= 'Z'; ch++)
        printf("%c \t %d\n", ch, ch);
    return 0;
}