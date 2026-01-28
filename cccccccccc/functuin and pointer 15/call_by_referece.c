#include <stdio.h>
void fun(int *p)
{
    *p=500;
    printf("%p\n",p);
}
int main()
{
    int x=10;
    printf("%p\n",&x);
    fun(&x);
    printf(" x ar value %d",x);
    return 0;
}