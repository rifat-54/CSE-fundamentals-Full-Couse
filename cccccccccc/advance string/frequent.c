#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    int large=ary[0];
    for (int i = 0; i < n; i++)
    {
        if (ary[i]>large)
        {
            large=ary[i];
        }
        
    }
    printf("%d",large);
    
    
    return 0;
}