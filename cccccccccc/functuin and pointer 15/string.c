#include <stdio.h>
#include<string.h>
void fun(char *a)
{
    int sz=strlen(a);
    printf("%d",sz);
}
int main()
{
    char a[20]="hello";
    printf("%d\n",sizeof(a)/sizeof(char));
    
    fun(a);

    return 0;
}