#include <stdio.h>
#include <string.h>
int main()
{
    char a[1000001];
    scanf("%s",&a);
    int std=strlen(a);
    int sum=0;
    // for (int i = 0; i <std; i++)
    // {
    //     sum=sum+(a[i]-'0');
    // }
    // printf("%d",sum);
    for (int i = 0; i < std; i++)
    {
        printf("%d ",a[i]);
    }
    
    
    return 0;
}