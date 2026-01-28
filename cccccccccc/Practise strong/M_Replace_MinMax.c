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
    int mim=100000;
    for (int i = 0; i < n; i++)
    {
        
        if (ary[i]<mim)
        {
           mim=ary[i];
        }
        
    }
    // printf("%d",mim);
    int max=0;
    for (int i = 0; i < n; i++)
    {
        if (ary[i]>max)
        {
            max=ary[i];
        }
        
    }
    // printf("%d",max);
    int tmp=mim;
    mim=max;
    max=tmp;
   
    for (int i = 0; i < n; i++)
    {
      
        printf("%d ",ary[i]);
    }
    
    
    
    
    return 0;
}