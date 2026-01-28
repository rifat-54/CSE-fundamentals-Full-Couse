#include<stdio.h>
int main()
{
    int tk;
    scanf("%d",&tk);
    if (tk>=10000)
    {
        printf("gucci bag\n");
        if (tk>20000)
        {
            printf("Gucci Belt\n");
        }
        
    }else if (tk>=5000)
    {
       printf("Lavis Bag\n");
    }
    else{
        printf("buy something from new matket");
    }
    
    return 0;
    
    
}