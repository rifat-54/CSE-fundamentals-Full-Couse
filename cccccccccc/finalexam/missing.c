#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        long long int d,a,b,c;
        
        scanf("%lld %lld %lld %lld",&d,&a,&b,&c);
       long long int ans=d/(a*b*c);
        long long int mod=d%(a*b*c);
        if (mod==0)
        {
            printf("%lld",ans);
        }else
        {
            printf("-1");
        }
        printf("\n");
        
    }
    
    return 0;
}