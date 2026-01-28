#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int ary[n];
    for (int i = 1; i <=n; i++)
    {
       scanf("%d",&ary[i]);
    
    }
    int con[100001]={0};
    for (int i = 0; i < m; i++)
    {
        con[i]=0;
    }
    
    for (int i = 1; i <= n; i++)
    {
        con[ary[i]]++;
    }
    for (int i = 1; i <=m; i++)
    {
        printf("%d\n",con[i]);
    }
    
    
    

    return 0;
}