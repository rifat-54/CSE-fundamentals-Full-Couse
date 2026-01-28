#include <stdio.h>
int main()
{
    int p;
    scanf("%d",&p);
    for (int i = 0; i < p; i++)
    {
        int n;
        scanf("%d",&n);
        int ary[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d",&ary[i]);
        }
        int target;
        scanf("%d",&target);
        int a=0;
        int b=0;
        for (int i = 0; i < n; i++)
        {
            if (ary[i]==target)
            {
                a++;
                
               
            }else
            {
                b++;
                
                
            }
            
        }
        if (a>=1)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
        
        
        
    }
    
    return 0;
}