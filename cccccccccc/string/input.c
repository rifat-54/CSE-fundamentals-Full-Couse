#include <stdio.h>
#include<string.h>
int main()
{
    char a[70];
    // printf("%d\n",sizeof(a));
    // gets(a);
    fgets(a,8,stdin);
    a[7]='\0';
    printf("%s",a);
    return 0;
}