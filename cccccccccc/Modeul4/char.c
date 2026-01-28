#include <stdio.h>
int main()
{
    char a;
    scanf("%c",&a);
    if (a>='a' && a<='z')
    {
        int ans=a-32;
        printf("%",ans);
    }
    else
    {
        int ans=a+32;
        printf("%c",ans);
    }
    
    return 0;
}