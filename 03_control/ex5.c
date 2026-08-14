#include <stdio.h>

int main()
{
    printf("test");
    // 구구단 출력
    for(int i=1;i<=9;i++)
    {
        for(int s=1;s<=9;s++)
        {
            printf("%d * %d = %d\t",i,s,i*s);
        }
    }

    // 각 자릿수의 합
    // 12345->15
    int num;
    scanf("%d",&num);
    int sum = 0;
    for(; num > 0;num /= 10)
    {
        sum += num % 10;
    }
    printf("%d\n",sum);

    // 별표 삼각형 출력1
    for(int i=0;i<5;i++)
    {
        for(int s=0;s<i;s++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력2
    for(int i=1;i<=5;i++)
    {
        for(int s=i;s<=5;s++)
        {
            printf("*");
        }
        printf("\n");
    }

    //별표 삼각형 출력3
    for(int i=1;i<=5;i++)
    {
        for(int s=4;s>0;s--)
        {
            printf(" ");
        }
        for(int s=1;s<=i;s++)
        {
            printf("*");
        }
    }
}