#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    int pri=0;
    int sec=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i==j)
            {
                pri=pri+a[i][j];
            }
            
        }
        
    }

     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i+j==n-1)
            {
                sec=sec+a[i][j];
            }
            
        }
        
    }

    int ans=pri-sec;
    if (ans<0)
    {
        ans=ans*-1;
    }
    printf("%d",ans);
    
    
    
    return 0;
}