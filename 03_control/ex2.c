// 2.조건문 - switch문
#include <stdio.h>

int main()
{
    int score = 90;
    char grade;

    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'

    switch(score/10)
    {
        case 10:
        case 9: 
            grade = 'A';
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        case 6:
            grade = 'D';
            break;
        default:
            grade = 'F';
    }
    printf("%d점 %등급\n",score,grade);

    // 사칙 연산
    char op;
    int op1, op2, result;
    char flag = 0;

    printf(" 연산식 입력 (2+3)=> ");
    scanf("%d %c %d\n",&op1, &op, &op2);
    
    switch(op)
    {
        case '+':
            result = op1 + op2;
            break;
        case '-':
            result = op1 - op2;
            break;
        case '*':
            result = op1 * op2;
            break;
        case '/':
            if(op2!=0)
            {
                result = op1 / op2;
            }else
            {
                printf("0으로 나눌 수 없습니다\n");
                flag = 1;
            }
            break;
        default:
            printf("없는 연산자입니다\n");
            flag = 1;
    }
    if(flag == 0)
    {
        printf("%d\n",result);
    }

    // 메뉴 선택
    int menu;

    printf("1. 엽떡\n2. 마라탕\n3. 마라샹궈\n");
    scanf("%d", &menu);

    switch(menu)
    {
        case 1:
            printf("엽떡 선택\n");
            break;
        case 2:
            printf("마라탕 선택\n");
            break;
        case 3:
            printf("마라샹궈 선택\n");
            break;
        default:
            printf("없는 메뉴입니다.\n");
    }

    return 0;
}