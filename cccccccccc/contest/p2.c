#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    int div =a-b;
    if (div<0)
    {
        div=div*-1;
    }
    
    if (c>div)
    {
        printf("YES");
    }else{
        printf("NO");
    }
    
    return 0;
}