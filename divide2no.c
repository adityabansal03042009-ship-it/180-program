#include <stdio.h>
int main()
{
    float a,b;
    scanf("%f%f",&a,&b);
    if(b!=0)
    printf("%.2f\n",a/b);
    else
    printf("Cannot divide by zero\n");
    return 0;
}