#include <stdio.h>
int main()
{
    int total, hours, min, sec;
    scanf("%d", &total);
    hours = total / 3600;
    min = (total % 3600) / 60;
    sec = total % 60;
    printf("%d hours, %d minutes, %d seconds\n", hours, min, sec);
    return 0;
}