#include <stdio.h>
void fun(int ary[],int n)
{
    int sum=0;
    int sum=sum+ fun(ary,n);
}
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }

    fun(ary,n);
    
    return 0;
}