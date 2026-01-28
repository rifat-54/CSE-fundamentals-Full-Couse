#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arry[n];
   
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arry[i]);
    }

    int x,p;
    scanf("%d %d",&p,&x);
    arry[p]=x;


    for (int i = n-1; i>=0; i--)
    {
        printf("%d ",arry[i]);
    }
    
    

    
    return 0;
}