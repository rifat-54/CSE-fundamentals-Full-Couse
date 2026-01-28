#include <stdio.h>
int a=230;

void fun(void)
{
    int s=100;
    printf("fun ar address %p\n",&s);
    printf("%d\n",a);
}
int main()
{
    int s=120;
    fun();
    printf("%d\n",a);
    printf("main ar address -%p\n",&s);
    return 0;
}