#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arry[n];
    int ans=-1;
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arry[i]);
    }
   
     int x;
    scanf("%d",&x);
    for (int i = 0; i < n; i++)
    {
         if (x==arry[i])
        {
           ans=i;
           break;
        }
        
    }
    

    printf("%d",ans);
    
    return 0;
}