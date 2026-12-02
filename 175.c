#include <stdio.h>
#include <math.h>
int main()
{
    float x1, y1, x2, y2, distance;
    printf("Enter first point: ");
    scanf("%f %f", &x1, &y1);
    printf("Enter second point: ");
    scanf("%f %f", &x2, &y2);
    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    printf("Distance = %.2f", distance);
    return 0;
}