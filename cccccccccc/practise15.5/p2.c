#include <stdio.h>
int fun(char *a)
{
    int count=0;
    for (int i = 0; a[i]!='\0'; i++)
    {
        count++;
    }
    return count;
    // printf("%d\n",count);
}

int main()
{
    char a[100001];
    scanf("%s",a);
    int s =fun(a);
    printf("%d",s);
    return 0;
}