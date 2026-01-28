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
    int a,b=0;
    for (int i = 0; i < n; i++)
    {
        if (ary[i]%2==0 && ary[i]%3==0)
        {
            a++;
        }else if (ary[i]%2==0)
        {
            a++;
        }else if (ary[i]%3==0)
        {
            b++;
        }
        
        
        
    }
    printf("%d %d",a,b);
    
    
    return 0;
}