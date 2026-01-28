#include <stdio.h>
int count_before_one(int * ary,int n)
{
    int count=0;
    for (int i = 0; i < n; i++)
    {
        if (ary[i]!=1)
        {
            count++;
        }else if (ary[i]==1)
        {
            return count;
        }
        
        
    }
    // printf("%d",count);
    return count;
    
}
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
   int s= count_before_one(ary,n);
    printf("%d",s);
    
    return 0;
}