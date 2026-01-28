#include <stdio.h>
int main()
{
    int a ;
    long long int sum=0;
    scanf("%d",&a);
    int array[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%d",&array[i]);
    }
    for (int i = 0; i < a; i++)
    {
        sum=sum+array[i];
    }
    if (sum<0)
    {
        sum=sum*(-1);
        printf("%lld",sum);
    }else
    {
        printf("%lld",sum);
    }
    
    
    
    
    return 0;
}
