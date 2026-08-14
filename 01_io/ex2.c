#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("%f\n",3.14);
    printf("%c\n",'A');
    printf("%s\n","ABC");
    printf("%p\n",main);
    printf("%%\n");
    printf("%d\n",'Z'-'A'+1);
    printf("%c\n",'A'+1);
    printf("%d\n",'a'-'A');
    printf("%d\n",'5'-'0');
}