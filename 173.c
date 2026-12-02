#include <stdio.h>
int main()
{
    float basic, hra, da, pf, net;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = basic * 0.20;
    da = basic * 0.10;
    pf = basic * 0.05;
    net = basic + hra + da - pf;
    printf("Net salary = %.2f", net);
    return 0;
}