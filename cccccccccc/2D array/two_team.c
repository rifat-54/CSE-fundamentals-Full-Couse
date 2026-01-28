#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    char a[n+1];
    scanf("%s",a);
    int r=0,k=0;
    for (int i = 0; i < n; i++)
    {
       if (a[i]=='R')
       {
        r++;
       }else
       {
        k++;
       }
       
    }
    if (r>k)
    {
        printf("Rahim\n");
    }else if (k>r)
    {
        printf("Karim\n");
    }else
    {
        printf("Draw");
    }
    
    
    

    return 0;
}