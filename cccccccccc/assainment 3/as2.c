#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int s=n-1;
    int k=1;
    for (int i = 0; i < n; i++)
    {
        for (int i = 0; i < s; i++)
        {
            printf(" ");
        }
        for (int i = k; i >0; i--)
        {
            printf("%d",i);
        }
        s--;
        k++;
        printf("\n");
        
        
    }
    
    return 0;
}