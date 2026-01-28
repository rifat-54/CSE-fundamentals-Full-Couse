#include <stdio.h>
int main()
{
    int n; 
    scanf("%d",&n);
    int k=n;
    for (int i = 1; i <=n; i++)
    {
        // for (int i = 1; i <=k; i++)
        // {
        //     printf("*");
           
        // }
        //  k++;

        // ulta

        for (int i = k; i >0; i--)
        {
            printf("*");
        }
        k--;
        printf("\n");

    }
    
    return 0;
}     