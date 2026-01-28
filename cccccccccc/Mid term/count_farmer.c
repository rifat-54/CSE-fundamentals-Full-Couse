#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int m1,m2,d;

   
    for (int i = 0; i < n; i++)
    {
         scanf("%d %d%d",&m1,&m2,&d);
        int total=m1+m2;
        int sum=(d*m1)/total;
        int ans=d-sum;
        printf("%d\n",ans);
        // sum=0;
        // ans=0;
    }
    
    return 0;
}