#include <stdio.h>
int main()
{
    int a,n;
    scanf("%d %d",&a,&n);
    int ans=a/n;
    int mod=a%n;
    printf("%d %d",ans,mod);
    
    
    return 0;
}