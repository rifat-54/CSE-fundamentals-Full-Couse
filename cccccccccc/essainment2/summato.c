#include <stdio.h>
int main()
{
    int n;
    int positive=0,negative=0;
    scanf("%d",&n);
    int arry[n];
    for (int i = 0; i < n; i++)
    {
       scanf("%d",&arry[i]);
    }
    for (int i = 0; i < n; i++)
    {
       if (arry[i]>0)
       {
        positive=positive+arry[i];
       }else
       {
        negative=negative+arry[i];
       }
       
    }

    printf("%d %d",positive,negative);
    
    
    return 0;
}