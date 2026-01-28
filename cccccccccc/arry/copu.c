#include <stdio.h>
int main()
{
    int n,a;
    scanf("%d %d",&n,&a);
    // int arry[n],ary[a];
    int p=n+a;
    int new[p];
    for (int i = 0; i < p; i++)
    {
        
        if (i<n)
        {
           scanf("%d",&new[i]);
        }else
        {
            scanf("%d",&new[i]);
        }
        
    }
    
    // for (int i = 0; i < n; i++)
    // {
    //     scanf("%d",&arry[i]);
    // }
    // for (int i = 0; i < a; i++)
    // {
    //     scanf("%d",&ary[i]);
    // }
    // int p=n+a;
    // int new[p];
    // for (int i = 0; i < p; i++)
    // {
    //     if (i<n)
    //     {
    //         scanf("%d",&new[i]);
    //     }else
    //     {
    //         scanf("%d",&new[i]);
    //     }
        
    // }

    for (int i = 0; i < p; i++)
    {
        printf("%d ",new[i]);
    }
    
    
    
    
    
    return 0;
}