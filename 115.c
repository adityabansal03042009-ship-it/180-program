#include <stdio.h>
int main()
{
    char ch;
    for (ch = '0'; ch <= '9'; ch++)
        printf("%c \t %d\n", ch, ch);
    return 0;
}