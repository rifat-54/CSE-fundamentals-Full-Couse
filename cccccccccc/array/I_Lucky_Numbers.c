#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    int ans=a/10;
    int sum=a%10;
    if (sum==0)
    {
        printf("YES");
       
    }
    else
    {
         if (ans%sum==0||sum%ans==0)
    {
        printf("YES");
    }else
    {
        printf("NO");
    }

    }
    
   
    
    return 0;
}