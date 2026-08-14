#include <stdio.h>

int main()
{
    int a = 1, b = 2;
    printf("%d\n",a<b); // 1
    printf("%d\n",a>b); // 0
    printf("%d\n",a<=b); // 1
    printf("%d\n",a>=b); // 0
    printf("%d\n",a==b); // 0
    printf("%d\n",a!=b); // 1

    // 점수가 60점 이상이면 "Pass"
    // 60점 미만이면 "Fail" 출력
    int score = 90;
    printf("%s\n",(score >= 60)?"Pass":"Fail");
    
    // 논리 연산자
    a = 0, b = 1;
    printf("%d\n",!a);
    printf("%d\n",a&&b);
    printf("%d\n",a||b);

    // 윤년 계산(1년: 365, 2422)
    // 4로 나누어 떨어지고, 100으로 나누어 떨어지지 않거나
    // 400으로 나누어 떨어지는 해가 윤년임
    int year = 2024;
    if(year%4==0 && year%100 != 0)
    {
        printf("%d는 윤년입니다\n",year);
    }else if(year%400==0)
    {
        printf("%d는 윤년입니다\n",year);
    }else
    {
        printf("%d는 평년입니다\n",year);
    }

    

    return 0;
}