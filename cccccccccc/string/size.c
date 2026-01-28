#include <stdio.h>
int main()
{
    char a[6]={'a','b','c','d','e'};
    // char a[6]="abcdg\0";
    printf("%d\n",sizeof(a));
    printf("%s",a);
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%c\n",a[i]);
    // }
    
    return 0;
}