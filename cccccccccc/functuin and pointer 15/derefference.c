#include <stdio.h>
void fun(char *ary,int s)
{
    ary[0]='r';
    
}
int main()
{
    // int ary[5]={1,2,3,4,5};
    char ary[]="hello";
    fun(ary,5);
    printf("%s",ary);
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%d ",ary[i]);
    // }
    return 0;
}