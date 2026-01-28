#include <stdio.h>
void fun(void)
{
    int a,b;
    scanf("%d %d",&a,&b);
    int sum=a+b;
    printf("%d",sum);
}
int main()
{
    fun();
    return 0;
}