#include <stdio.h>

int main()
{
    // 1~n 까지의 합
    int i = 1, sum = 0;
    int n = 10;

    while(i <= n)
    {
        sum += i;
        i++;
    }
    printf("%d",sum);

    // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    char c;
    scnaf("%c",&c);
    int upper = 0, lower = 0, num = 0;
    while(c != '\n')
    {
        if (c >= 'a' && c <= 'z')
        {
            lower ++;
        }else if(c >= 'A' && c <= 'Z')
        {
            upper ++;
        }else if(c >= '0' && c <= '9')
        {
            num ++;
        }
        scanf("%c",&c);
    }
    printf("소문자 %d개, 대문자 %d개, 숫자 %d개\n",upper,lower,num);

    // 메뉴 선택
    int menu = 0;
    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 라면\n");
    printf("9. 종료\n");

    int chicken=0, pizza=0, ramen=0;
    
    while(menu != 9)
    {
        printf("메뉴 입력 => ");
        scanf("%d",&menu);
        switch(menu)
        {
        case 1:
            printf("치킨 선택\n");
            break;
        case 2:
            printf("피자 선택\n");
            break;
        case 3:
            printf("라면 선택\n");
            break;
        default:
            printf("없는 메뉴입니다.\n");
        }
    }
}