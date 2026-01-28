#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int ary[a][b];
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d",&ary[i][j]);
        }
        
    }
    
    for (int i = 0; i < b; i++)
    {
        printf("%d ",ary[a-1][i]);
    }
    printf("\n");
    for (int i = 0; i < a; i++)
    {
        printf("%d ",ary[i][b-1]);
    }
    
    return 0;
}