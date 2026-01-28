#include <stdio.h>
#include<string.h>
int is_palindrome(char* a)
{
    int k=0;
    int sz=strlen(a);
   

    int i=0;
    int j=sz-1;
    while (i<j)
    {
        if (a[i]==a[j])
        {
            k=1;
        }else
        {
            return 0;
        }
        i++;
        j--;
        
    }
    
    if (k==1)
    {
        return 1;
    }
    // printf("%d",k);
    
    
}
int main()
{
    char a[1001];
    scanf("%s",&a);
    int ans=is_palindrome(a);
    if (ans==1)
    {
        printf("Palindrome");
    }else
    {
        printf("Not Palindrome");
    }
    
    
    return 0;
}