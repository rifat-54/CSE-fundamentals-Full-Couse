#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    int max=0;
    int mim=ary[0];
    for (int i = 0; i < n; i++)
    {
        if (ary[i]>max)
        {
            max=ary[i];
        }
        if (ary[i]<mim)
        {
            mim=ary[i];
        } 
    }
    
    for (int i = 0; i < n; i++)
    {
        int tmp=max;
    max=mim;
    mim=tmp;
        printf("%d ",ary[i]);
    }
    
    
    
    
    return 0;
}