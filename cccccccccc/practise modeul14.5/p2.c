#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=n*2-1;
    int s=1;
    for (int i = 0; i < n; i++)
    {
        for (int i = 1; i < s; i++)
        {
            printf(" ");
        }
        s++;
        for (int i = 0; i < k; i++)
        {
            printf("*");
        }
        k-=2;
        printf("\n");

        
        
    }
    
    return 0;
}