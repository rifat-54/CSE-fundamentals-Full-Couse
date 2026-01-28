#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i <n; i++)
    {
       scanf("%d",&a[i]);
    }
    int count[7]={0};
    for (int i = 0; i < n; i++)
    {
        count[a[i]]++;
    }
    for (int i = 0; i < 7; i++)
    {
        printf("%d-%d\n",i,count[i]);
    }
    
    


    int ans=0;
    for (int i = 0; i <n ; i++)
    {
       if (a[i]==0)
       {
        ans++;
       }
       
    }
    printf("%d",ans);
    
    return 0;
}