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
    int m;
    scanf("%d",&m);
    int b[m];
    for (int i = 0; i < m; i++)
    {
       scanf("%d",&b[i]);
    }
    
    int d=n+m;
    int c[n+m];
    for (int i = 0; i < n; i++)
    {
        c[i]=a[i];
    }
    int j=n;
    for (int i = 0; i < m; i++)
    {
       c[j]=b[i];
       j++;
    }
    for (int i = 0; i < d; i++)
    {
       printf("%d ",c[i]);
    }
    
    
    
    
    
    return 0;
}