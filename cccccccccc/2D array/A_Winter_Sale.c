#include <stdio.h>
int main()
{
    float x,p;
    scanf("%f %f",&x,&p);
    float ans=(100*p)/(100-x);
    printf("%.2f",ans);
    return 0;
}