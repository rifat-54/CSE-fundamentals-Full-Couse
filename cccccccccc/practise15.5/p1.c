#include <stdio.h>
int fun(int* x)
{
    if (*x<0)
    {
       *x=*x *-1;
    }
    return x;
    
}
int main()
{
    int n;
    scanf("%d",&n);
    fun(&n);
    printf("%d",n);
    return 0;
}