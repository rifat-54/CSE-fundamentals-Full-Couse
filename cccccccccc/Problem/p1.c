#include <stdio.h>
int main()
{
    float x,y;
    scanf("%f %f",&x,&y);
    float mina= (x+y)/2;
    float rina= mina-y;
    printf("%.0f  %.0f",mina,rina); 


    return 0;
}