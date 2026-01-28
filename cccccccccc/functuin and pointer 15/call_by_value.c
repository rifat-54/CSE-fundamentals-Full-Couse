#include <stdio.h>
void fun(int x)
{
    x=300;
    printf("fun a x ar address: %d\n",x);
}
int main()
{
    int x=10;

   
    
    fun(x);
     printf("main a x : %d\n",x);
    x=200;
    return 0;
}