#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=1;
    int s=n-1;
    for (int i = 1; i <= 2*n-1; i++)
    {
        for (int i = s; i >0; i--)
        {
            printf(" ");
        }
        
        
        for (int i = 1; i <=k; i++)
        {
            printf("*");
        }
        if (i<n)
        {
            s--;
             k=k+2;
        }else
        {
            s++;
            k=k-2;
        }
        
       
        printf("\n");
        
    }
    
    return 0;
}