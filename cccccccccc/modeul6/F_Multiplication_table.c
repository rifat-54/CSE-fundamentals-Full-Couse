#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    for (int i = 1; i <=12; i++)
    {
        int ans=i*a;
        printf("%d * %d = %d\n",a,i,ans);
    }
    
    return 0;
}