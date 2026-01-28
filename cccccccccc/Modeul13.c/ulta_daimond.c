#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int s=0;
    int k=2*n-1;
    for (int i = 0; i < n; i++)
    {
        for (int i = 0; i < s; i++)
        {
            printf(" ");
        }
        s++;
        for (int i = k; i > 0; i--)
        {
            printf("*");
        }
        k=k-2;
        printf("\n");
        
        
    }
    
    return 0;
}