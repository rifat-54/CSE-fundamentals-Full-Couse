#include <stdio.h>
int main()
{
    int n,ans= 1000000;
    int position=0;
    scanf("%d",&n);
    int arry[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arry[i]);
        if (arry[i]<ans)
        {
            ans=arry[i];
            position=1+i;
           
           
            
            
        }
        

    }
    printf("%d %d",ans,position);
    
    return 0;
}