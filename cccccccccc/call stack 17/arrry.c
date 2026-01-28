#include <stdio.h>
void fun(int ary[],int n,int i)
{
    if(i==n) return;
    printf("%d\n",ary[i]);
    fun(ary,n,i+1);
}
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    fun(ary,n,0);
    
    return 0;
}