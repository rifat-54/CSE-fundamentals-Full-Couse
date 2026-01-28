#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int s=n-1;
    int k=1;
    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j <= s; j++)
        {
            printf(" ");
        }
        s--;
        for (int l = 1; l <= k; l++)
        {
            if (i%2==0)
            {
                printf("#");
            }
            else
            {
                 printf(".");
            }
           
        }
        k++;
        printf("\n");
        
        
    }
    
    return 0;
}