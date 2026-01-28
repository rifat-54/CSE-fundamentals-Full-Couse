#include <stdio.h>
void world()
{
    printf("world\n");
}
void hello()
{
    printf("hello\n");
    world();
    printf("hellp end\n");
}
int main()
{
    printf("programe stast\n");
    hello();
    printf("programme end\n");
    return 0;
}