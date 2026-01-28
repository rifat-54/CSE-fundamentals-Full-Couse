#include <stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    char ary[n];
    // for (int i = 0; i <= n; i++)
    // {
    //     scanf("%c",&ary[i]);
    // }
    scanf("%s",&ary);
    int sum=0;
    for (int i = 0; i <n; i++)
    {
        int value=ary[i]-'0';
        sum=sum+value;
    }
    printf("%d",sum);
    
   
    return 0;
}