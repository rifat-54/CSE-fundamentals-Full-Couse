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
    // int i=0,j=n-1;
    // while (i<j)
    // {
    //     int tmp=arry[i];
    //     arry[i]=arry[j];
    //     arry[j]=tmp;
    //     i++;
    //     j--;
        
    // }
    int j=n-1;
    for (int i = 0; i < j; i++,j--)
    {
        int tmp=arry[i];
        arry[i]=arry[j];
        arry[j]=tmp;
    }
    

    for (int i = 0; i < n; i++)
    {
        printf("%d ",arry[i]);
    }
    
    
    
    return 0;
}