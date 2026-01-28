#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        int k;
        scanf("%d",&k);
        for (int i = 1; i <=k; i++)
        {
           printf("%d ",i);
        }
        printf("\n");
    }
    
    return 0;
}