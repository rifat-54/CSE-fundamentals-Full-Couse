#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
   int sum=a+b ;
    printf("%d\n",sum);
    int Sum =a-b;
    printf("%d\n",Sum);
    int multi=a*b;
   printf("%d\n",multi);
   
    int mod=a%b;
    if (mod==0)
    {
         int div= a/b;
        printf("%d",div);
    }else
       {
       float modd=a*1.0/b;
       printf("%.2f",modd);
       }
    
    

    return 0;
}