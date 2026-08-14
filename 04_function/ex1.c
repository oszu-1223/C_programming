#include <stdio.h>
#include "myheader.h"
#include <ctype.h>

// int main()
// {
//     printf("%d\n",add(5,2));
//     printf("%d\n",sub(5,2));
//     printf("%d\n",mul(5,2));
//     printf("%.1lf\n",div(5,2));

//     return 0;
// }
// int add(int a, int b)
// {
//     return a + b;
// }
// int sub(int a, int b)
// {
//     return  a - b;
// }
// int mul(int a, int b)
// {
//     return a * b;
// }
// double div(int a, int b)
// {
//     return (double)a / b;
// }

int main()
{
    char c;
    printf("문자 입력 => ");
    scanf("%c",&c);

    // is_alpha(char c): 알파벳이면 1, 아니면 0
    // is_number(char c): 숫자면 1, 아니면 0
    if(isalpha(c)) printf("알파벳\n");
    else if(isdigit(c)) printf("숫자\n");
    else printf("기타문자\n");

    return 0;
}
int is_alpha(char c)
{
    return (c>='A' && c<='Z') || (c>='a' && c<='z'); 
}
int is_number(char c)
{
    return c>='0' && c<='9';
}