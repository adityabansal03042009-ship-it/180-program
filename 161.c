#include <stdio.h>
int main()
{
    float r, area;
    float *p;
    printf("Enter radius: ");
    scanf("%f", &r);
    p = &r;
    area = 3.14 * (*p) * (*p);
    printf("Area of circle = %.2f", area);
    return 0;
}