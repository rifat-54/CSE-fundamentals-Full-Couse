#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int div=a/b;
    int ans=a%b;
    if (a==0&&b==0 || b==0)
    {
       printf("-1");
    }else
    {
        printf("%d",ans);
    }
    
    

    return 0;
}