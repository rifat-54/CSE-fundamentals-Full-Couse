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
    
    int x;
    scanf("%d",&x);
    int flag=0;
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (ary[i]+ary[j]==x)
            {
                flag=1;
            }

            // printf("%d - %d\n",ary[i],ary[j]);
            
        }
        
        
    }

    if (flag==1)
    {
       printf("YES\n");
    }else
    {
        printf("NO\n");
    }
    
    

    
    return 0;
}