#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=n;
    for (int i = 0; i < n; i++)
    {
        // for (int i = 1; i <= k; i++)
        // {
        //     printf("%d ",i);
        // }
        // k++;

        // ulta

        for (int i = 1; i<=k; i++)
        {
            printf("%d ",i);
        }
        k--;
        
        printf("\n");
        
    }
    
    return 0;
}