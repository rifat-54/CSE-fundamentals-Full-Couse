#include <stdio.h>
#include<string.h>
int main()
{
    
    int test;
    scanf("%d",&test);
    for (int i = 0; i < test; i++)
    {
        int p=0;
        int t=0;
        int n;
        scanf("%d",&n);
        char a[n+1];
        scanf("%s",&a);
        for (int j = 0; j < strlen(a); j++)
        {
            
            if (a[j]=='T')
            {
                t++;
            }else
            {
                p++;
            }
            
            
        }

        if (t>p)
        {
            printf("Tiger\n");
        }else if (p>t)
        {
            printf("Pathaan\n");
        }else
        {
            printf("Draw\n");
        }
        
        
        
    }
    
    return 0;

}
