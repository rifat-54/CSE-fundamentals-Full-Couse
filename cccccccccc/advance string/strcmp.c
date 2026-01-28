#include <stdio.h>
#include <string.h>
int main()
{
    char a[100],b[100];
    scanf("%s %s",a,b);
    int v=strcmp(a,b);
    if (v<0)
    {
        printf("A choto");
    }else if (v>0)
    {
        printf("b choto");
    }
    else
    {
        printf("Same");
    }
    
    
    printf(" %d",v);
    return 0;
}