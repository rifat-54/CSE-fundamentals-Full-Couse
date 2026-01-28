#include <stdio.h>
#include <string.h>
int main()
{
    char a[1001],t[10001];
    scanf("%s %s",a,t);
    int str=strlen(a);
    int ttd=strlen(t);
    printf("%d %d\n",str,ttd);
    printf("%s %s",a,t);
    return 0;
}