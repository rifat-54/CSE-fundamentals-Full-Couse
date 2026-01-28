#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    int mim=100000000;
    int ctn=0;
    for (int i = 0; i < n; i++)
    {
        if (a[i]<mim)
        {
            mim=a[i];
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i]==mim)
        {
            ctn++;
        }
        
    }
    if (ctn%2==1)
    {
        printf("Lucky");
    }else
    {
        printf("Unlucky");
    }
    
    
    // printf("%d",mim);
    
    return 0;
}