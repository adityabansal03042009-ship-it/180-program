#include <stdio.h>
int main()
{
    char s1[100], s2[100];
    int i, flag = 1;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    for (i = 0; s1[i] != '\0' || s2[i] != '\0'; i++)
    {
        if (s1[i] != s2[i])
            flag = 0;
    }
    if (flag == 1)
        printf("Both strings are equal");
    else
        printf("Strings are not equal");
    return 0;
}