#include <stdio.h>
int main()
{
    int cy, bonus, service;
    printf("Enter current year: ");
    scanf("%d", &cy);
    printf("Enter joining year: ");
    scanf("%d", &service);
    service = cy - service;
    if (service > 3)
    {
        bonus = 2500;
        printf("Year of service = %d\n", service);
        printf("Bonus = %d\n", bonus);
    }
    else
    {
        bonus = 0;
        printf("Year of service = %d\n", service);
        printf("Bonus = %d\n", bonus);
    }
    return 0;
}