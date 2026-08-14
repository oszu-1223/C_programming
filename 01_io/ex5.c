#include <stdio.h>

int global_var; // 전역변수

void my_func();

int main()
{
    int num;
    printf("%d\n",num); // 쓰레기값

    num = 10;
    printf("%d\n",num);

    int n1, n2;
    n1 = n2 = 10;

    int x = 10;
    {
        int y = 20;
        printf("%d %d\n",x,y);
    }
    // printf("%d %d\n",x,y); // y : undeclared

    printf("%d\n",global_var);
    my_func(); // 함수 호출
    printf("%d\n",global_var);

    // 변수의 범위(scope)
    int i = 3;
    {
        int i = 5;
        printf("%d\n",i);
    }

    // 식별자 규칙
    int score, _score, math_score, Score;
    int INT;

    // 상수
    int max_len = 10;
    const int MAX_LEN = 10;

    max_len = 20;
    //MAX_LEN = 20; // 상수는 값 변경 불가

    return 0;
}
void my_func()
    {
        printf("%d\n",global_var);
        global_var = 10;
    }