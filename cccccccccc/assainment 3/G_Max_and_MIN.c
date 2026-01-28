#include <stdio.h>
void fun(void)
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    int mim=ary[0];
    int mix=ary[0];
    for (int i = 0; i < n; i++)
    {
        if (ary[i]<mim)
        {
            mim=ary[i];
        }
        if (ary[i]>mix)
        {
            mix=ary[i];
        }
        
        
    }
    printf("%d %d",mim,mix);
    
    
}

int main()
{
    fun();
    return 0;
}