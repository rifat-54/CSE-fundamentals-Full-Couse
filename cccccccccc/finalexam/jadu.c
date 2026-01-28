#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int c[a][b];
    for (int i = 0; i < a; i++)
    {
         for (int j = 0; j < b; j++)
         {
            scanf("%d",&c[i][j]);
         }
         
    }
    int p1=1;
    int s1=1;
    int el=1;

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (i==j)
            {
                if (c[i][j]!=1)
                {
                    p1=0;
                }
                
            }
            
        }
        
    }

     for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (i+j==a-1)
            {
                if (c[i][j]!=1)
                {
                    s1=0;
                }
                
            }
            
        }
        
    }

     for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (i!=j && i+j!=a-1)
            {
                if (c[i][j]!=0)
                {
                    el=0;
                }
                
            }
            
        }
        
    }
    if (a!=b)
    {
        printf("NO");
        
    }else if (p1==1 && s1==1 && el==1)
    {
        printf("YES");
    }else
    {
        printf("NO");
    }
    
    
    
    
    
    
    return 0;
}