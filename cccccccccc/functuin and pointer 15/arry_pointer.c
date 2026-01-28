#include <stdio.h>
int main()
{
    int ary[5]={1,2,3,4,5};
    // printf("address: %p\n",&ary[0]);
    printf("address: %p\n",ary);
    printf("address: %p\n",(ary+1));
    // printf("value: %d\n",ary[1]);
    printf("value: %d\n",*ary);
    // printf("value: %d\n",*(ary+1));

    printf("%d\n",*(ary+1));
    printf("%d\n",*(1+ary));
    printf("%d\n",ary[1]);
    printf("%d\n",1[ary]);
    return 0;
}