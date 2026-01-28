#include <stdio.h>
int main()
{
    int n,sum=0 ;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
       scanf("%d",&ary[i]);
    }
    for (int i = 0; i < n; i++)
    {
        sum=sum+ary[i];
    }
    printf("%d",sum);
    
    
    return 0;
}