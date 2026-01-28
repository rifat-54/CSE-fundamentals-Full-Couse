#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int ary[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&ary[i]);
    }
    int largest=ary[0];
    for (int i = 0; i < n; i++)
    {
        if (ary[i]>largest)
        {
            largest=ary[i];
        }
        
    }

    int count[largest+1];
    for (int i = 0; i < largest+1; i++)
    {
        count[i]=0;
    }
    for (int i = 0; i < largest+1; i++)
    {
        count[ary[i]]++;
    }

    // for (int i =largest; i >0; i--)
    // {
    //     if (count[i]!=0)
    //     {
    //         printf("%d\n",i);    
    //     }
    //  }
    
    int target;
    scanf("%d",&target);
    int ans=0;
    
    for (int i = largest; i >=0; i--)
    {
        if (count[i]!=0)
        {
           ans++;  
        }
        if (ans=target)
        {
            printf("%d",i);
            break;
        }
        
        
    }
    
    
    
    
    // printf("%d",largest);
    
    
    return 0;
}