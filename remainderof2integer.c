#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    if(b!=0)
    printf("%d\n",a%b);
    else
    printf("Invalid divisor\n");
    return 0;
}