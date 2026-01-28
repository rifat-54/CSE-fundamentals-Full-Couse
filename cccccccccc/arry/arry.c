#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arry[n+1];
    for (int  i = 0; i <n; i++)
    {
        scanf("%d",&arry[i]);
    }
    int positon,value;
    scanf("%d %d",&positon,&value);
    for (int i = n; i>positon ; i--)
    {
        arry[i]=arry[i-1];
    }

    arry[positon]=value;
    for (int i = 0; i <=n; i++)
    {
        printf("%d ",arry[i]);
    }
    
    
    
    return 0;
}