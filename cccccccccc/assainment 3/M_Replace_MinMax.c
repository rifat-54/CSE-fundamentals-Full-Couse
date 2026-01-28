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
    int mim=100;
    int max=0;
    for (int i = 0; i < n; i++)
    {
        if (ary[i]<mim)
        {
            mim=ary[i];
        }
        if (ary[i]>max)
        {
            max=ary[i];
        }
        
        
    }
    // int temp=mim;
    // max=mim;
    // mim=temp;
    printf("%d %d",mim,max);
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d ",ary[i]);
    // }
    
    
    
    return 0;
}