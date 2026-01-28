#include <stdio.h>
#include<string.h>
int main()
{
    char a[100000];
    scanf("%s",a);
    int consonant=0;
    for (int i = 0; i < strlen(a); i++)
    {
        if (a[i]!='a' && a[i]!='e' &&a[i]!='i'&&a[i]!='o'&&a[i]!='u')
        {
            consonant++;
        }
        
    }
    printf("%d",consonant);
    
    return 0;
}