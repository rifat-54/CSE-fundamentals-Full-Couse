#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=n-1;
    int l=1;
    for (int i = 0; i < n; i++)
    {
        for (int i = k; i > 0; i--)
        {
            printf(" ");
        }
        k--;
        for (int i = 1; i <=l; i++)
        {
            printf("*");
        }
        l=l+2;
        printf("\n");
        
        
    }
    
    return 0;
}