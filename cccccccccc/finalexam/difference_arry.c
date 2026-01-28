#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        int m;
        scanf("%d",&m);
        int a[m];
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&a[j]);
        }
        int b[m];
        for (int j = 0; j < m; j++)
        {
            b[j]=a[j];
        }
        
        // int j=0;
        // int k=m-1;
        for (int j = 0; j < m-1; j++)
        {
            for (int k = j+1; k < m; k++)
            {
                if (b[j]>b[k])
                {
                    int tmp=b[j];
                    b[j]=b[k];
                    b[k]=tmp;
                }
                
            }
            
        }

        int c[m];
        for (int j = 0; j < m; j++)
        {
            c[j]=a[j]-b[j];
            if (c[j]<0)
            {
                c[j]=c[j]*(-1);
            }
            
        }
        
        for (int j = 0; j < m; j++)
        {
            printf("%d ",c[j]);
        }

        printf("\n");
        
        
        
    }
    
    return 0;
}