#include <stdio.h>
int sum(int x,int y)
{
    int sum=x+y;
    return sum;
}

// int sum(int x,int y);

int main()
{
    // int s=sum(10,20);
    printf("%d\n",sum(10,20));
    printf("%d\n",sum(10,299));
    printf("%d",sum(10,221));
    return 0; 
}

// int sum(int x,int y)
// {
//     int sum=x+y;
//     return sum;
// }