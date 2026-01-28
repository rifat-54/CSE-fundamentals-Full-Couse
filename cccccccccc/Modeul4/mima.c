#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if (a>b && b>c) 
    {
        printf("%d ",a);
        printf("%d ",c);
    }else if (a>c &&  c>b)
    {
        printf("%d ",a);
        printf("%d ",b);
    }
    
    else if (b>c&&c>a)
    {
        printf("%d ",b);
        printf("%d ",a);
    }else if (b>a && a>c)
    {
        printf("%d ",b);
        printf("%d ",c);
    }else if (c>a && a>b)
    {
        printf("%d ",c);
        printf("%d ",b);
    }else
    {
        printf("%d ",c);
        printf("%d ",a);
    }
    
    
   
    
    return 0;
}