#include <stdio.h>
int sum()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int s=a+b;
    return s;
    // printf("ami akhin input deboi\n");
    // return 4;
}
int main()
{
    // printf("amr nam rifat\n");
    int s=sum();
    printf("%d",s);
    return 0;
}