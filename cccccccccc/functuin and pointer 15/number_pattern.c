#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int s=n-1;
    int k=1;
    for (int i = 1; i <=2*n; i++)
    {
        for (int i = 1; i <= s; i++)
        {
            printf(" ");
        }
        for (int l = k; l >0; l--)
        {
            printf("%d",l);
        }
        if (i<n)
        {
            s--;
            k+=2;
        }else if(i>n)
        {
            s++;
            k-=2;
        }
        printf("\n");
        
        
        
    }
    
    return 0;
}