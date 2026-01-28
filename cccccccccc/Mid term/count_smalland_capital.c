#include <stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        char a[100000];
        scanf("%s",a);
        int cap=0;
        int small=0;
        int digit=0;
        for (int i = 0; i < strlen(a); i++)
        {
            if (a[i]>='A'&&a[i]<='Z')
            {
                cap++;
            }
            else if (a[i]>='a'&&a[i]<='z')
            {
                small++;
            }else
            {
                digit++;
            }
            
            
        }
        printf("%d %d %d\n",cap,small,digit);
        
    }
    
    return 0;
}