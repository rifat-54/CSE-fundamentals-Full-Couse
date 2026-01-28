#include <stdio.h>
int main()
{
    int row,col;
    scanf("%d %d",&row,&col);
    int a[row][col];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    int ctn=0;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (a[i][j]==0)
            {
                ctn++;
            }
            
        }
        
    }
    int element=row*col;
    if (element==ctn)
    {
        printf("Zero matrix");
    }
    else
    {
        printf("Not Zero matrix");
    }
    
    // printf("%d",ctn);
    
    return 0;
}