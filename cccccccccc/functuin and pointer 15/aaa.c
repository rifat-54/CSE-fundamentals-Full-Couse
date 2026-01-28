#include <stdio.h>
void fun(int *ary)
{
    int i=0;
     for (int i = 0; i < 5; i++)
    {
        printf("%d ",ary[i]);
    }
}
int main()
{
    int ary[5]={1,2,3};
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("%d ",ary[i]);
    // }
    fun(ary);
    
    return 0;
}