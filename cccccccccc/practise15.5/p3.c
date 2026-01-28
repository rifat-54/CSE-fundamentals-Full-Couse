#include <stdio.h>
int fun(int ary,int sz)
{
    int count=0;
    for (int i = 0; i < sz; i++)
    {
        if (ary[i]%2!=0)
        {
            count++;
        }
        
    }
    printf("%d",count);
    
}
int main()
{
    int n;
    scanf("%d",n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    fun(ary,n);
    return 0;
}